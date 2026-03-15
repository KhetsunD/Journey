"""
========================================
Cell Replication Simulation Starter File
========================================

You will complete the Cell class and the simulation loop.

DO NOT modify the provided constants or the provided random logic
inside replicate() and the death section of the simulation.
"""

import random

# --------------------------
# Constants (Do Not Modify)
# --------------------------
ENERGY_THRESHOLD = 5
POPULATION_CAP = 100
TIME_STEPS = 50
MUTATION_CHANCE = 0.1   # 10% chance
DEATH_CHANCE = 0.05     # 5% chance


# ==========================
#        Cell Class
# ==========================

class Cell:
    def __init__(self, mutated=False):
        # TODO: initialize attributes:
        # energy, replications, mutated, alive
        self.energy=0
        self.replications=0
        self.mutated=mutated
        self.alive=True

    def accumulate_energy(self):
        """
        TODO:
        - Normal cell gains +1 energy
        - Mutated cell gains +2 energy
        """
        self.energy=self.energy+2 if self.mutated else self.energy+1


    def should_replicate(self):
        """
        TODO:
        - Return True if energy >= ENERGY_THRESHOLD
        """
        if self.energy>=ENERGY_THRESHOLD:
            return True 
        return False

    def replicate(self):
        """
        TODO:
        - Reset energy to 0
        - Increase replications count
        - Create and return a new Cell object
        
        The mutation logic is provided — DO NOT MODIFY it.
        """
        # --- Begin provided code (Do NOT change) ---
        mutated_child = random.random() < MUTATION_CHANCE
        # --- End provided code ---
        self.energy=0
        self.replications+=1
        cell = Cell(True) if mutated_child else Cell()
        return cell


# ==========================
#     Simulation Setup
# ==========================

# Start with 5 normal cells
population = [Cell() for _ in range(5)]

# ==========================
#     Simulation Loop
# ==========================

for step in range(1, TIME_STEPS + 1):

    print(f"--- Time Step {step} ---")

    # A list to store new cells created by replication
    new_cells = []

    # TODO:
    # 1. Accumulate energy for all alive cells        
    # 2. Replicate cells that reach the threshold
    #    BUT ONLY if population + new_cells does NOT exceed POPULATION_CAP
    # 3. Cell death
    # ---------------------------------
    #         Cell Death Logic
    # ---------------------------------
    # Provided code — DO NOT MODIFY
    mutates=0
    for cell in population:
        cell.accumulate_energy()
        if cell.should_replicate():
            cell1=cell.replicate()
            if len(population)+len(new_cells)<=POPULATION_CAP:
                new_cells.append(cell1)
    population.extend(new_cells)
    for cell in population:
        if random.random() < DEATH_CHANCE:
            cell.alive = False
        if cell.mutated:
            mutates+=1
    

    # Remove dead cells
    population = [c for c in population if c.alive]

    # ==========================
    #   Cancer Alert Mechanism
    # ==========================

    # TODO:
    # If for any reason your logic causes the population
    # to exceed the POPULATION_CAP,
    # print the following message and stop the simulation:
    # "⚠️ CANCER ALERT: Uncontrolled growth detected!"
    if len(population)>POPULATION_CAP:
        print("⚠️ CANCER ALERT: Uncontrolled growth detected!")
        break
    # ==========================
    #    Print Step Summary
    # ==========================

    # TODO:
    # Print:
    # - Population count
    # - Number of mutated cells
    print("population: ",len(population))
    print("Mutated: ", mutates)

    print()  # blank line for readability
