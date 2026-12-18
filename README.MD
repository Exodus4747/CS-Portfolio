# CS 250 — Software Development Lifecycle

**Bana El Schad Desrosiers**  
Southern New Hampshire University

`CS 250 Final Project - Sprint Review and Retrospective.docx`

This is the final deliverable from CS 250. Over the course I worked through a single project, a travel booking application for a client called SNHU Travel, taking a different role on the Scrum team each module: Scrum Master, Product Owner, tester, and developer. The retrospective pulls that work together and evaluates how the Scrum-Agile approach held up.

---

## How do I interpret user needs and implement them into a program? How does creating user stories help with this?

I start by listening to what people actually say and then separating what they want from how they think it should work. In this course I ran a focus group as the Product Owner, and people did not ask for features in a form I could build. They described frustrations. Turning those into user stories, written as "as a type of user, I want to do something so that I can achieve some goal," forced me to name who wants it and why, which is the part that usually gets lost when you jump straight to a feature list.

The piece that made stories actually buildable was acceptance criteria written as numbers. "Show ten destinations." "Update within two seconds." "Pages load in three seconds." Before that, "done" was an opinion, and two people could look at the same screen and disagree about whether it was finished. After that, it was a fact anyone could check. Sizing the stories as small, medium, or large and putting them in priority order also mattered, because it meant the largest one, a personalized destination list built from a traveler's profile and booking history, could sit below smaller stories that shipped right away instead of blocking everything behind it.

## How do I approach developing programs? What Agile processes do I hope to incorporate into my future development work?

I like to understand the whole problem before writing much, but this course pushed me toward getting something running early and improving it, rather than planning it all up front. Building in increments meant I had working software at the end of every module, and problems showed up while they were still cheap to fix.

Three practices I want to keep:

- **Acceptance criteria with real numbers, written before the work starts.** This is the single highest-value habit I picked up. It prevents the argument about whether something is finished.
- **Retrospectives.** A fixed time to ask what helped, what did not, and what to change next. Without it, teams repeat the same problems and nobody ever says so.
- **Limiting work in progress.** Finishing things before starting new ones. A pile of half-done work looks like progress and is not.

The flexibility is the real payoff. Midway through the project the client shifted toward wellness and detox travel, which invalidated the destinations I had already chosen. Because the work was in small pieces with a sprint boundary coming up, that change cost one sprint of rework. Under a waterfall approach it would have been a formal change request against signed-off requirements, and it probably would have been pushed to a later release.

## What does it mean to be a good team member in software development?

Mostly it means making your work visible and asking the questions you are tempted to answer yourself.

The clearest lesson I took from this course came from a mistake. One story said ten destinations and the wireframe showed five, and that difference was never settled in writing. I noticed it as the tester and did nothing about it. When I reached the developer role, I picked five on my own so I could keep moving. Content decisions were the Product Owner's to make, not mine. The right move was to raise it the moment I saw it, and a one-line comment on the story would have closed it. A decision that lives in one person's head is a decision the next person has to make again, usually differently.

So a good team member writes things down where the team can see them, asks specific closed questions of named people instead of broad ones to everyone, and respects the boundaries of the roles. Those boundaries are not bureaucracy. The Product Owner decides what matters, the developer decides how to build it, and the tester decides whether it is actually done. When I kept those separate the work got better, and when I blurred them it got worse.

---

## CS 210 — Airgead Banking Investment Tool

**Project files:** [CS 210 - Programming Languages](CS%20210%20-%20Programming%20Languages/README.md)

### Project summary

I built a C++ investment calculator that asks for an initial investment, monthly deposit, annual interest rate, and number of years. It produces yearly reports showing the ending balance and interest earned, both with and without monthly deposits. The user can enter another scenario without restarting the program.

### What I did particularly well

I organized the program using classes and constructors, with `BankingApp` handling user interaction and `InvestmentCalculator` handling the calculations and reports. I also provided the pseudocode to plan the program's separate functions. The input handling rejects invalid values, and the instructor's feedback confirmed that the interface was intuitive, the balance and interest calculations were correct, and the program followed maintainable programming practices.

### What I could enhance

I could add automated tests for boundary cases and known sample calculations, and separate report formatting further from the calculation logic so each part is easier to test. Because binary floating-point values can have small rounding differences, I would also review how money values are represented and rounded if the application were expanded for real financial use. These changes would improve confidence in the results and make future changes easier to maintain.

### Most challenging part and how I worked through it

One challenging part was getting the monthly compounding sequence right, especially when a deposit is added each month. I broke the calculation into nested year and month loops and followed the pseudocode: add the monthly deposit, calculate that month's interest, update the balance, and add the interest to the year's total. Splitting the program into the `BankingApp` and `InvestmentCalculator` classes also helped keep input and display work separate from the financial calculations. I used the course's instant-feedback tool and the instructor's feedback to check that the pieces met the project requirements.

### Transferable skills

This project strengthened my skills with C++ classes, constructors, methods, loops, conditionals, input validation, exceptions, streams, formatted output, and breaking a larger task into smaller functions. Planning with pseudocode and checking calculations against requirements are useful in other programming courses and projects as well.

### Maintainability, readability, and adaptability

I used descriptive class and method names, comments, constants for repeated calculation values, and separate responsibilities for the interface and calculations. The program's input and output streams are passed into `BankingApp`, which keeps the interaction logic easier to reuse and review. This structure made the code readable and gives me a clear place to extend the calculations or change the reports later.

---

## CS 305 — Software Security

**Portfolio artifact:** [Practices for Secure Software Report](CS%20305%20-%20Software%20Security/CS%20305%20Project%20Two%20Practices%20for%20Secure%20Software%20Report.docx)

### Client and security requirements

Artemis Financial is a financial services company that handles customers’ savings, retirement, investment, and insurance information. The application needed stronger protection for data moving between clients, the REST API, and the database, as well as more reliable controls against vulnerabilities in its code and third-party libraries. Protecting confidentiality, preventing tampering, and maintaining availability are essential to customer trust and the company’s ability to meet its obligations.

### What I did well and why secure coding matters

I reviewed the application manually and used OWASP Dependency-Check to identify security weaknesses, then documented practical mitigation steps. In Project Two, I added a SHA-256 checksum route, configured HTTPS, improved error handling, and ran another dependency scan after refactoring. Secure coding helps prevent customer data exposure, service disruption, financial loss, and damage to the company’s reputation. It also helps the organization meet its legal and industry responsibilities.

### Challenging and helpful parts

Interpreting the dependency scan was challenging because it reported many findings in libraries inherited from the older Spring Boot version, including some that needed to be checked for applicability. Reviewing the report alongside the dependency tree helped me separate confirmed issues from likely false positives and prioritize upgrades. The scan was useful because it gave me a repeatable way to check whether changes introduced additional vulnerable dependencies.

### Security layers and future assessment

I added layers by using HTTPS for client-server communication, SHA-256 to help verify data integrity, environment variables for sensitive configuration, restricted input in the checksum route, and safer error responses that avoid exposing stack traces. I also used dependency scanning and manual review. In future projects, I would combine these practices with regular updates, code review, automated tests, and tools such as static analysis and web application scanning. I would verify findings against trusted advisories before deciding on a mitigation.

### Functional and security checks

I tested the changes as I worked through them, checked that the checksum route produced a SHA-256 value, and confirmed the HTTPS configuration and error-handling changes. I then reran Dependency-Check on the refactored project and reviewed its findings. The report notes that the remaining vulnerabilities were associated with older dependencies inherited from Spring Boot, rather than new libraries added for the changes. I would continue testing both expected behavior and failure cases after future changes.

### Resources and practices

I used Java’s built-in cryptography APIs, including `MessageDigest`, the application’s Spring configuration, Eclipse, OWASP Dependency-Check, the National Vulnerability Database, NIST guidance, and OWASP resources. Using established libraries, keeping secrets out of source files, documenting false-positive decisions, and rescanning after code changes are practices I can apply to future projects.

### Work I could show employers

I could show the Practices for Secure Software Report, the related Java application, the vulnerability findings and mitigation plan, and the SHA-256 and HTTPS changes. Together, these demonstrate that I can review software for risks, apply security controls, test changes, and explain the reasoning behind my decisions.




## CS 255 — System Analysis and Design

**Portfolio artifacts:**
- [DriverPass Business Requirements Document](CS%20255%20-%20System%20Analysis%20and%20Design/DriverPass%20Business%20Requirements%20Document.docx) (Project One)
- [DriverPass System Design Document](CS%20255%20-%20System%20Analysis%20and%20Design/DriverPass%20System%20Design%20Document.docx) (Project Two)

### The DriverPass project

The client was DriverPass, a small driving school run by Liam, the owner, with Ian handling the technology. Liam saw that a lot of new drivers fail the DMV test because they only memorize practice questions. He wanted one website where students could take online classes and practice tests, buy a training package, and book two-hour driving lessons with an instructor and one of the school's ten cars. The front desk had to be able to book for people who call in, Liam wanted to see who made or changed each booking, and Ian wanted everything hosted in the cloud so he would not have to look after servers. In Project One I turned the interview with Liam and Ian into a business requirements document. In Project Two I designed the system with UML diagrams and wrote the technical requirements.

### What I did particularly well

I think I did a good job of keeping the client in the center of both documents. Every requirement in the business requirements document goes back to something Liam or Ian actually said in the interview, like turning packages off without calling a developer, or locking out a former employee right away. In the design document, the diagrams line up with each other. The Book Lesson task shows up in the use case diagram, gets walked through step by step in the activity diagram, and then gets broken down into messages in the sequence diagram. The class diagram also has an activity log class, which is how the system answers Liam's question of "who did what and when."

### What I would revise

I would revise the activity diagrams. I built them in Lucidchart with its diagram-as-code tool, which was fast, but the automatic layout made them very tall and narrow. On a presentation slide the text gets small. If I did it again, I would lay them out by hand with swimlanes for the student, the front desk, and the system, so it is clear who does each step. I would also give the class diagram separate classes for the owner, IT officer, and secretary instead of only a role field, so each role's permissions are easier to see.

### Understanding the user's needs

I started by reading the interview carefully and pulling out every need, then sorting them into what the system has to do (functional) and how well it has to do it (nonfunctional). I wrote them in plain language that Liam could read and agree with, and I tried to make them testable, like pages loading in about three seconds or an account locking after five wrong passwords. Then I made sure each one showed up somewhere in the design, either as a use case, a step in an activity diagram, or a field in the class diagram. Thinking about the user matters because a system can work perfectly and still fail if it does not solve the problem the client actually has. Users also notice small things, like having to call the office to reset a password, and those small things decide whether people use the system or work around it.

### How I approach designing software

I like to understand the problem fully before drawing anything. My process from this course is: gather requirements from the people who will use the system, write them down in plain words, check them back with the client, then model the system from different angles. The use case diagram shows who does what, the activity and sequence diagrams show how it happens, and the class diagram shows what data has to be stored. A Gantt chart helped me plan the work and see which tasks depend on each other. In the future I want to keep using UML and a tool like Lucidchart, but I would also add user stories with clear acceptance criteria from my Agile course, build quick mockups or prototypes so the client can react to something real early, and keep a traceability list that links every requirement to the part of the design that covers it.
