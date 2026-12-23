import heapq

def best_first_search(graph, heuristic, start, goal):

    pq = [(heuristic[start], start)]
    visited = set()
    parent = {start: None}

    while pq:

        h, current = heapq.heappop(pq)

        if current in visited:
            continue

        visited.add(current)

        if current == goal:
            break

        for neighbor in graph[current]:

            if neighbor not in visited:
                heapq.heappush(
                    pq,
                    (heuristic[neighbor], neighbor)
                )

                if neighbor not in parent:
                    parent[neighbor] = current

    # Construct path
    path = []
    node = goal

    while node is not None:
        path.append(node)
        node = parent.get(node)

    path.reverse()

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

path = best_first_search(graph, heuristic, 'A', 'G')

print("Path:", path)