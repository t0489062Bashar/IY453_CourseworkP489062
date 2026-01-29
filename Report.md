| Module Code        | IY453                              |
| ------------------ | ---------------------------------- |
| Group              | A                                  |
| Module Title       | Software Design and Implementation |
| Assessment Type    | Coursework Stage 1                 |
| Module Tutor Name  | Mustafa Ghashim                    |
| Student ID Number  | P489062                            |
| Date of Submission | 29/01/2026                         |

☒ *I
confirm that this assignment is my own work. Where I have referred to academic
sources, I have provided in-text citations and included the sources in the
final reference list.*

 ☒ *Where I have used AI, I have cited and
referenced appropriately.*

----

### Introduction

I will be creating a text based adventure game that satisfies the requirements outlined by ATI.

------------------------------------------------------------------------------

### Purpose of the Program

---

Is to function as a text based choose-your-own adeventure game that allows the player to make **binary** choices that affect the course of the story, as well as their character's progression.  The game shall have a save and load function, allowing the player to save their progress and continue the game at a later date. The game shall feature a cohesive story and world for the player to interact with using **text**.

---

### Input Process Output Table

---

| Feature/Task            | Inputs                                                         | Processing (what the system does)                                                                 | Outputs                                                                                 |
| ----------------------- | -------------------------------------------------------------- | ------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------- |
| Start Program           | None (Program Launch)                                          | Load files containing saved data into memory                                                      | Main Menu Displayed                                                                     |
| Display Main Menu       | User Menu Choice (0-2)                                         | Validate input is an integer in range; route to chosen function                                   | Confirmation of selected option / next screen shown                                     |
| New Game                | Player Name                                                    | Validate input only consists of alphanumeric characters.                                          | Confirmation of character name/ game begins                                             |
| Initialise player stats | Player's Chosen Class(1-4)                                     | Validate input is an integer in range; assign correct stats and starting items depending on class | Display character sheet                                                                 |
| Choice                  | User Decision (1-2)                                            | Validate input is an integer in range; route to chosen function                                   | Play scene depending on user choice, informing them of the consequences of their choice |
| Add item                | Player adds an item to their inventory                         | Add item to player's inventory                                                                    | Confirmation of item being added to inventory                                           |
| Remove item             | Player uses a consumable item                                  | Remove item from user's inventory                                                                 | Confirmation of item's effects and its usage                                            |
| Game Over               | Player runs out of health/Makes a choice that leads to failure | Game Over State; player needs to start over                                                       | Player informed of game over cause and asked to start over                              |
| Display Score           | Player completes a scenario or ends game                       | Displays current score after major scenarios and at game completion                               | Current score is dispalyed on screen                                                    |
| Load game               | Load a previously saved game                                   | Program loads a previously saved game state.                                                      | Last saved scene loaded                                                                 |
| Modify Player Stats     | Player levels up/changes equipment                             | Player character stats increase/decrease                                                          | Player stat sheet is updated                                                            |
| Exit                    | Menu Choice = 0                                                | Program exits                                                                                     | "Thanks for playing!"                                                                   |

---



![Flow1.svg](C:\NTIC\OverWorld\Flow1.svg)


