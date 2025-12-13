#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <time.h>
using namespace std;
#define CEHUUA 0
#define JINGLI 1
#define YUANGONG 2

class Worker
{
    public:
        string m_name;
        int m_salary;
};

void createWorkers(vector<Worker>& workers)
{
    string nameSeed = "ABCDEFGHIJ";
    for(int i=0;i<10;i++)
    {
        Worker worker;
        worker.m_name = "Worker" + nameSeed[i];
        srand(time(NULL));
        worker.m_salary = rand() % 10000 + 10000;
        workers.push_back(worker);
    }
}

void SetGroup(const vector<Worker>& Workers,map<int,Worker>& group)
{
    for(vector<Worker>::const_iterator it = Workers.begin(); it != Workers.end(); it++)
    {
        srand(time(NULL));
        int job=rand()%3;
        group.insert(make_pair(job,*it));
    }
}

void ShowWorkersByGroup(const map<int,Worker>& group)
{
    for(map<int,Worker>::const_iterator it = group.begin(); it != group.end(); it++)
    {
        cout << "Group " << it->first << ":\n";
        for
        (map<int,Worker>::const_iterator jt = group.lower_bound(it->first);
             jt != group.upper_bound(it->first); jt++)
        {
            cout << "Name: " << jt->second.m_name << ", Salary: " << jt->second.m_salary << endl;
        }
    }
}

int main()
{

    vector<Worker> workers;
    createWorkers(workers);

    map<int,Worker> group;
    SetGroup(workers,group);
    ShowWorkersByGroup(group);

    return 0;
}