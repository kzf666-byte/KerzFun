// Data structures used as the "tech stack" skill cards
const skills = [
  {
    name: "Arrays",
    icon: "🧮",
    level: 95,
    desc: "Contiguous storage, indexing, and two-pointer techniques.",
  },
  {
    name: "Linked Lists",
    icon: "🔗",
    level: 90,
    desc: "Singly & doubly linked lists, fast and slow pointers.",
  },
  {
    name: "Stacks & Queues",
    icon: "📚",
    level: 92,
    desc: "LIFO / FIFO structures, monotonic stacks, deques.",
  },
  {
    name: "Hash Tables",
    icon: "🔑",
    level: 90,
    desc: "Hash maps and sets, collision handling, O(1) lookups.",
  },
  {
    name: "Trees",
    icon: "🌳",
    level: 88,
    desc: "Binary trees, BSTs, and traversal algorithms.",
  },
  {
    name: "Heaps",
    icon: "⛰️",
    level: 85,
    desc: "Priority queues, heap sort, and top-K problems.",
  },
  {
    name: "Graphs",
    icon: "🕸️",
    level: 82,
    desc: "BFS / DFS, shortest paths, and spanning trees.",
  },
  {
    name: "Sorting & Searching",
    icon: "🔎",
    level: 90,
    desc: "Quicksort, merge sort, binary search, and analysis.",
  },
];

const skillsGrid = document.getElementById("skillsGrid");

skills.forEach((skill) => {
  const card = document.createElement("div");
  card.className = "skill reveal";

  card.innerHTML = `
    <div class="skill__icon">${skill.icon}</div>
    <div class="skill__name">${skill.name}</div>
    <div class="skill__desc">${skill.desc}</div>
    <div class="skill__bar"><span data-level="${skill.level}"></span></div>
  `;

  skillsGrid.appendChild(card);
});

// ---------- Scroll reveal ----------
const observer = new IntersectionObserver(
  (entries) => {
    entries.forEach((entry) => {
      if (entry.isIntersecting) {
        entry.target.classList.add("reveal--visible");

        // Animate skill bars when their card becomes visible
        const bar = entry.target.querySelector("[data-level]");
        if (bar) {
          bar.style.width = bar.dataset.level + "%";
        }
      }
    });
  },
  { threshold: 0.15 }
);

document.querySelectorAll(".reveal").forEach((el) => observer.observe(el));

// ---------- Nav hide on scroll down, show on scroll up ----------
const nav = document.getElementById("nav");
let lastScrollY = window.scrollY;

window.addEventListener("scroll", () => {
  const current = window.scrollY;
  if (current > lastScrollY && current > 120) {
    nav.classList.add("nav--hidden");
  } else {
    nav.classList.remove("nav--hidden");
  }
  lastScrollY = current;
});

// ---------- Mobile nav toggle ----------
const navToggle = document.getElementById("navToggle");
const navLinks = document.getElementById("navLinks");

navToggle.addEventListener("click", () => {
  const open = navLinks.classList.toggle("nav__links--open");
  navToggle.setAttribute("aria-expanded", String(open));
});

// Close mobile nav when a link is clicked
navLinks.querySelectorAll("a").forEach((link) => {
  link.addEventListener("click", () => {
    navLinks.classList.remove("nav__links--open");
    navToggle.setAttribute("aria-expanded", "false");
  });
});
