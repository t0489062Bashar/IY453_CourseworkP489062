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

The purpose of this report is to chronicle the creation of a text-based choose-your-own-adventure role-playing game. This is to aid in the development of the game, ensuring that it does not grow too large in scope, and to enable reflection that shall allow for improvements during the later stages of development. The report shall keep track of any and all third-party code used, as well as all instrumental technical elements. Test tables and annotation screenshots shall be included in the report in order to demonstrate the program’s efficacy. The report shall start with the specifications used to inform the design and ultimately the goals that need to be met by the program. This will be followed by an input-process-output table highlighting the various inputs and processes expected to be carried out by the program. Finally, the analysis and design portion of the report shall be concluded with the flowcharts designed and used to develop the program and its various components. Afterwards, the actual program code shall be listed, followed by references to any outside sources that helped in its creation. Then, the report shall cover the testing phase of development, consisting of a detailed, thorough test table with various test cases for each user input and their outcomes. The report shall then conclude with a holistic evaluation of the program, including its strengths, shortcomings, and how it can be improved in the future.

------------------------------------------------------------------------------

### Purpose of the Program

---

Is to function as a text based choose-your-own adeventure game that allows the player to make **binary** choices that affect the course of the story, as well as their character's progression.  The game shall have a save and load function, allowing the player to save their progress and continue the game at a later date. The game shall feature a cohesive story and world for the player to interact with using **text**.

---

### Program Specififcation

---

**1.**     **Player Interaction and Choices**

Present the player with **binary choices** (two options) in each scenario. Some choices branch into a "Game Over" state (death, mission failure, etc) requiring a restart to the beginning of the dungeon, while others allow progress or eventual victory. Provide clear feedback on the consequences of each choice, such as items gained, health lost , stat changes etc.

**2.**     **Story and Engagement**

Create a cohesive, engaging story with logical connections between scenarios. The player shall be presented with a short introduction informing them that their objective is to ascend the floors of an infernal dungeon that they find themselves trapped in, and eventually escape. Personalize the experience by capturing the player’s name at the start of a new game and integrating it into dialogues and messages.

**3.**     **Inventory and Items**

- Implement an inventory system where
   players can collect, view, and manage items.

- Allow players to collect **varied items** such
   as:

- **Weapons**: Increase attack power for combat
   scenarios.

- **Garments**: Improve defense, speed or provide special
   abilities.

- **Potions**: Restore health or provide temporary
   effects.

- Ensure items have a **meaningful impact**,
   influencing gameplay by:

- Modifying health, attack, or speed
   attributes.

- Unlocking new paths or choices in the
   story.

- Clarify whether items are reusable or single use only.

**4.**     **Gameplay Scenarios**

- Include the following types of
   scenarios for variety:
1. **Puzzle-based
   scenarios**:

The player shall find themselves lost in perilous trap chambers where they must use their logic and quick thinking to advance, lest they perish there. Trap rooms may require math, analysis, or paying attention to the themes of the story to advance.

    2.**Combat-based
    scenarios**:

- Enable battles influenced by the
   player’s inventory and stats (attack power, health and speed).

    3.**Item
    collection scenarios**:

Allow players to gather critical items for progression or bonuses, such as keys, maps that help the player make the correct choices, and diary entries for world building. Item collection events shall fit in seamlessly with the story.

**5.**     **Save and Resume Functionality**

- Allow players to **save their progress** and **resume the game** at their convenience.

- Use either **text files** or **binary files** to
   store game state, including:

- Player name, current scene,
   inventory, stats (health, attack power and speed) and score.

- Provide an intuitive interface to load
   saved games.

**6.**     **Score System**

- Implement a score system to reward
   players for:

- Defeating enemies in combat
   scenarios.

- Solving puzzles and completing
   challenges.

- Display the current score at key
   points (e.g., after a scenario or at game completion).

- Include a final score screen at the
   end of the game.

**7.**     **Error Handling**

- Ensure robust error handling to
   prevent the game from crashing or entering an error state:

- Validate all user inputs (e.g., for
   choices, saving/loading files).

- Provide meaningful error messages and
   prompts for retries.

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

![](C:\NTIC\453%20coursework\Flow1.jpg)![](C:\NTIC\453%20coursework\Flow2.jpg)![](C:\NTIC\453%20coursework\Flow3.jpg)![](C:\NTIC\453%20coursework\Flow4.jpg)![](C:\NTIC\453%20coursework\Flow5.jpg)![](C:\NTIC\453%20coursework\Flow6.jpg)
