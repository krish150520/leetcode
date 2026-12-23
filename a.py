import heapq

def a_star(graph, heuristic, start, goal):
    pq = [(heuristic[start], 0, start)]
    parent = {start: None}
    cost = {start: 0}

    while pq:
        f, g, current = heapq.heappop(pq)

        if current == goal:
            break

        for neighbor, edge_cost in graph[current]:
            new_cost = g + edge_cost

            if neighbor not in cost or new_cost < cost[neighbor]:
                cost[neighbor] = new_cost
                f = new_cost + heuristic[neighbor]

                heapq.heappush(pq, (f, new_cost, neighbor))
                parent[neighbor] = current

    # Construct path
    path = []
    node = goal

    while node is not None:
        path.append(node)
        node = parent[node]

    path.reverse()

    return path, cost[goal]


graph = {
    'A': [('B', 1), ('C', 4)],
    'B': [('D', 2), ('E', 5)],
    'C': [('E', 1)],
    'D': [('G', 5)],
    'E': [('G', 2)],
    'G': []
}

heuristic = {
    'A': 7,
    'B': 6,
    'C': 4,
    'D': 5,
    'E': 2,
    'G': 0
}

path, cost = a_star(graph, heuristic, 'A', 'G')

print("Path:", path)
print("Cost:", cost)