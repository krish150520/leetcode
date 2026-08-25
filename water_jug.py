from collections import deque

def water_jug(capacity_a, capacity_b, target):

    queue = deque()
    visited = set()

    
    queue.append((0, 0, []))
    visited.add((0, 0))

    while queue:

        a, b, path = queue.popleft()

        if a == target or b == target:
            return path + [(a, b)]

        states = []

        
        states.append((capacity_a, b))

        
        states.append((a, capacity_b))

        
        states.append((0, b))

        
        states.append((a, 0))

        
        amount = min(a, capacity_b - b)
        states.append((a - amount, b + amount))

        
        amount = min(b, capacity_a - a)
        states.append((a + amount, b - amount))

        for new_state in states:
            if new_state not in visited:
                visited.add(new_state)
                queue.append(
                    (new_state[0], new_state[1], path + [(a, b)])
                )

    return None


result = water_jug(4, 3, 2)

for state in result:
    print(state)