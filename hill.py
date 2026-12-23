def hill_climbing(graph, heuristic, start, goal):

    current = start
    path = [current]

    while current != goal:

        neighbors = graph[current]

        if not neighbors:
            break

        
        next_node = min(neighbors, key=lambda x: heuristic[x])

        
        if heuristic[next_node] >= heuristic[current]:
            break

        current = next_node
        path.append(current)

    return path


graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F'],
    'D': ['G'],
    'E': ['G'],
    'F': ['G'],
    'G': []
}

heuristic = {
    'A': 7,
    'B': 6,
    'C': 5,
    'D': 4,
    'E': 2,
    'F': 3,
    'G': 0
}

path = hill_climbing(graph, heuristic, 'A', 'G')

print("Path:", path)