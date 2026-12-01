#include<iostream>
#include<vector>
using namespace std;
int main() {

	int n, m, k;
	cin >> n >> m >> k;
	int max_k = (m * n - (m / 2) * (n / 2));
	int min_k = (m / 2) * (n / 2);
	if (k<min_k || k>max_k)
	{
		cout << "No";
		return 0;
	}
	cout << "Yes" << endl;
	vector<vector<int>>grid(n, vector<int>(m, 0));
	int r = 0;
	for (int i = 1;i < n; i += 2)
	{
		for (int j = 1;j < m;j += 2)
		{
			grid[i][j] = 1;
			r++;
		}
	}
	for (int i = 0;i < n && r < k;i++)
	{
		for (int j = 0;j < m && r < k;j++)
		{
			if (grid[i][j] == 0)
			{
				grid[i][k] = 1;
				bool v = true;
				for (int dx = -1;dx <= 0;dx++)
				{
					for (int dy = -1;dy <= 0;dy++)
					{
						int r = i + dx;
						int c = j + dy;
						if (r >= 0 && r + 1 < n && c >= 0 && c + 1 < m)
						{
							if (grid[r][c] + grid[r + 1][c] + grid[r][c + 1] + grid[r + 1][c + 1] == 4)
							{
								v = false;
								break;
							}
						}
					}
					if (!v)
					{
						break;
					}
				}
				if (v)
				{
					r++;
				}
				else
				{
					grid[i][j] = 0;
				}
			}
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			cout << grid[i][k];
		}
		cout << endl;
	}

	return 0;
}