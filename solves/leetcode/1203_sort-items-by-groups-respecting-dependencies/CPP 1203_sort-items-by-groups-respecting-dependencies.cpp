// TODO
class Solution
{
public:
    vector<int> sortItems(int n, int m, vector<int> &group, vector<vector<int>> &beforeItems)
    {
        int nextGroupId = m;
        vector<vector<int>> groupToItems(n + m);
        vector<int> itemInDegree(n);
        vector<int> groupInDegree(n + m);
        vector<vector<int>> itemAdjList(n);
        vector<vector<int>> groupAdjList(n + m);

        for (int i = 0; i < n; ++i)
        {
            if (group[i] == -1)
            {
                group[i] = nextGroupId++;
            }
            groupToItems[group[i]].push_back(i);
        }

        for (int currentItem = 0; currentItem < n; ++currentItem)
        {
            for (int prerequisiteItem : beforeItems[currentItem])
            {
                if (group[currentItem] == group[prerequisiteItem])
                {

                    ++itemInDegree[currentItem];
                    itemAdjList[prerequisiteItem].push_back(currentItem);
                }
                else
                {

                    ++groupInDegree[group[currentItem]];
                    groupAdjList[group[prerequisiteItem]].push_back(group[currentItem]);
                }
            }
        }

        vector<int> allGroups(n + m);
        iota(allGroups.begin(), allGroups.end(), 0);

        auto topologicalSort = [](vector<vector<int>> &adjacencyList,
                                  vector<int> &inDegree,
                                  vector<int> &nodes) -> vector<int>
        {
            queue<int> zeroInDegreeQueue;

            for (int &node : nodes)
            {
                if (inDegree[node] == 0)
                {
                    zeroInDegreeQueue.push(node);
                }
            }

            vector<int> sortedOrder;

            while (!zeroInDegreeQueue.empty())
            {
                int currentNode = zeroInDegreeQueue.front();
                zeroInDegreeQueue.pop();
                sortedOrder.push_back(currentNode);

                for (int &neighbor : adjacencyList[currentNode])
                {
                    if (--inDegree[neighbor] == 0)
                    {
                        zeroInDegreeQueue.push(neighbor);
                    }
                }
            }

            return sortedOrder.size() == nodes.size() ? sortedOrder : vector<int>();
        };

        vector<int> sortedGroups = topologicalSort(groupAdjList, groupInDegree, allGroups);
        if (sortedGroups.empty())
        {
            return vector<int>();
        }

        vector<int> result;
        for (int &groupId : sortedGroups)
        {
            vector<int> itemsInGroup = groupToItems[groupId];
            vector<int> sortedItemsInGroup = topologicalSort(itemAdjList, itemInDegree, itemsInGroup);

            if (itemsInGroup.size() != sortedItemsInGroup.size())
            {
                return vector<int>();
            }

            result.insert(result.end(), sortedItemsInGroup.begin(), sortedItemsInGroup.end());
        }

        return result;
    }
};
