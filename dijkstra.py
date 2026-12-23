import heapq

def dijkstra(graph,start):
    distance={vertex:float("inf") for vertex in graph}
    distance[start]=0

    pq=[(0,start)]

    while pq:
        current_distance,current_vertex=heapq.heappop(pq)

        # if current_distance>distance[current_vertex]:

        