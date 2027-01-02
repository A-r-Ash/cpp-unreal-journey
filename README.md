# C++ and Unreal Engine journey

I'm Arash, and this is my learning log for C++ and Unreal Engine 5.8: every lesson, every score and the code I wrote along the way.

I made games in Unity and C# before this. Now I'm learning C++ properly, one small system at a time.

**The rule of this repo: only add, never edit.** Low scores stay. If an entry is wrong, a correction goes below it.

## What's in here

| Folder | What it holds |
|---|---|
| `cpp/` | Small C++ console programs |
| `unreal/` | Unreal Engine C++ projects |

## The plan

| Phase | Dates | What I build |
|---|---|---|
| 1 | Dec 2026 | C++ foundations and first Unreal classes |
| 2 | Jan 2027 | Collector v1: pickups, score, timer, UI, a packaged build |
| 3 | Feb 2027 | Collector v2: my own character, health, projectiles |
| 4 | Mar 2027 | Enemy AI |
| 5 | Mar to Apr 2027 | Networking |
| 6 | Apr to May 2027 | Gameplay Ability System |

Dates from January on are estimates.

## How to read the scores

- **Lesson quiz:** taken right after a lesson. It shows I understood it that day.
- **Cold test:** no lesson right before. It shows what I really kept.
- **Alone / with help:** what I wrote by myself, and what needed hints.

## Lesson log

Oldest first. New entries go at the bottom.

| Date | Lesson | What it covered | Quiz | Time |
|---|---|---|---|---|
| Apr 10, 2026 | First C++ tutorial | Types, pointers, memory, game loop | 6/6 | |
| ~Dec 9–11 | 1 | Scope, constructors, destructors | 5/5 | 24 min |
| ~Dec 9–11 | 2 | Objects that clean up after themselves (RAII) | 5/5 | 26 min |
| ~Dec 9–11 | 3 | Copying objects safely | 5/5 | 29 min |
| ~Dec 9–11 | 4 | Move semantics | 4/5 | 44 min |
| ~Dec 9–11 | 5 | `unique_ptr` | 4/5 | 20 min |
| ~Dec 9–11 | 6 | Classes, headers, forward declarations | 3/5 | 22 min |
| ~Dec 9–11 | 7 | Inheritance, `protected` | 4/5 | 12 min |
| ~Dec 9–11 | 8 | `virtual`, `override` | 5/5 | 19 min |
| ~Dec 9–11 | 9 | Pointers, references, `nullptr` | 5/5 | 15 min |
| ~Dec 9–11 | 10 | Templates, `vector` | 4/5 | |
| Dec 12 | 11 | First Unreal C++ class | 2/5 | |
| Dec 12 | 12 | Placing an actor, editor panels | 5/5 | |
| Dec 12 | 13 | `UPROPERTY`, `UFUNCTION`, editor values | 5/5 | 26 min |
| Dec 12 | 14 | `UObject` vs `AActor`, garbage collection | 5/5 | 19 min |
| Dec 14 | 15 | GameMode, `TArray`, `TMap`, `TSet` | 3/6 | |
| Dec 17 | Character01 | A class from a spec, then a review | 3/3 | 47 min |
| Dec 20 | Components | `TObjectPtr`, `RootComponent` | 4/5 | |
| Dec 20 | 3D math | Dot, cross, rotation | 4/5 | 15 min |
| Dec 20–21 | Copies and shadowing | Reference vs copy, deep copy | 3/3 | 51 min |
| Dec 26 | Ownership | `unique_ptr`, move, one owner | 3/5 | 59 min |
| Dec 27 | Maps | `unordered_map`, `find`, `const` functions | 2/6 tricky, 6/6 basics | 51 min |
| Dec 27 | `virtual` again | `override`, matching signatures | 6/6 | 26 min |
| Dec 28 | Stale pointers | Vector growth, dangling pointers | 6/6 | 20 min |
| Dec 28 | Casting | `dynamic_cast`, null checks | 6/6 | 29 min |
| Dec 28 | `.h` and `.cpp` files | Splitting a class | 6/6 | 32 min |
| Dec 30 | Enemy and Boss in Unreal | Components, `UPROPERTY`, inheritance | 5/6 | 40 min |
| Dec 30 | TakeHit in Unreal | `virtual`, `Super`, editor buttons | 5/6 | 25 min |
| Dec 30 | Overlaps | Trigger zone, events, `Cast`, `Destroy` | 5/6 | 39 min |
| Dec 31 | DeltaTime and chasing | Units per second, arrow to a target, length, `GetSafeNormal` | 6/6 | 47 min |
| Jan 1, 2027 | The spawner | `SpawnActor`, `TSubclassOf`, counting time, a spawn limit | 5/6 | 26 min |
| Jan 1, 2027 | Coins and score | Collect on touch, `PlayerState`, `SetScore` | 6/6 | 46 min |

## Cold tests

| Date | Test | Score |
|---|---|---|
| ~Dec 9 | First diagnostic | 3/10 |
| Dec 12 | Same topics, retake | 8/10 |
| Dec 20 | 3D math | 3/8 |
| Dec 20 | C++ refresh | 4/10 |
| Dec 26 | C++, Unreal and math | 6/16 |
| Dec 28 | Morning recall | 5/5 |

## Programs

| Date | Program | How it went |
|---|---|---|
| Dec 17 | Character01 | Written by me, fixed after a review |
| Dec 17–18 | Pickup (Unreal) | With review |
| Dec 26 | Weapon and Player | Worked, with hints |
| Dec 27 | Inventory | 0 of 7 output lines alone, finished with help |
| Dec 27 | Enemy, Goblin, Boss | Right output alone, `const` fixed after |
| Dec 27 | KillLog | Right output alone, `const` fixed after |
| Dec 28 | OnTouch and target system | Alone |
| Dec 28 | Gun | Class right after two small fixes |
| Dec 29 | Arena | 2 of 7 lines alone, 7 of 7 after fixes |
| Dec 30 | Enemy, Boss, Goblin (Unreal) | Goblin and the destroy check alone, the rest guided |
| Dec 31 | Warmup01: Weapon and Player again | 11 min from memory, with hints on `std::move` |
| Dec 31 | Enemies that chase the player (Unreal) | Detect range alone, movement guided |
| Jan 1, 2027 | Warmup02: ScoreBoard | 11 min from memory, one line fixed with a hint |
| Jan 1, 2027 | Enemy spawner (Unreal) | Timer and spawn limit alone, one off-by-one fixed after |
| Jan 1, 2027 | Coins with a score (Unreal) | "Never below 0" rule alone, overlap line looked up |

## What works and what doesn't

| Date | Note |
|---|---|
| Dec 30 | Predicting the output before running the code helps me remember it. |
| Dec 30 | Writing from a spec shows gaps that quizzes hide. |
| Dec 30 | After lessons I score about 85%. Cold, about 49%. Forgetting is the real problem, so old topics come back in new lessons. |

## About this log

I study with an AI mentor (Claude) that teaches, quizzes and reviews my code. Each program says what I wrote alone and where I needed help.
