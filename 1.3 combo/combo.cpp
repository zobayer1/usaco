/*
USER: zobayer1
TASK: combo
LANG: C++
*/

#include <cstdio>
#include <map>
#include <string>
using namespace std;

map<string, int> M;
int n, ms[3], fj[3], lc[3];
int dd[] = {-2, -1, 0, 1, 2};
char buff[12];

inline int val(int v) {
    int x = v % n;
    if(x < 0) x += n;
    return x;
}

void recur(int p, int* a) {
    if(p == 3) {
        sprintf(buff, "%d|%d|%d", lc[0], lc[1], lc[2]);
        if(M.find((string)buff) == M.end()) {
            M.insert(pair<string, int>((string)buff, 1));
        }
        return;
    }

    for(int i = 0; i < 5; i++) {
        lc[p] = val(a[p] + dd[i]);
        recur(p+1, a);
    }
}

int main() {
    freopen("combo.in", "r", stdin);
    freopen("combo.out", "w", stdout);

    scanf("%d", &n);
    scanf("%d %d %d", &fj[0], &fj[1], &fj[2]);
    scanf("%d %d %d", &ms[0], &ms[1], &ms[2]);
    for(int i = 0; i < 3; i++) {
        fj[i]--;
        ms[i]--;
    }

    recur(0, fj);
    recur(0, ms);

    printf("%d\n", (int)M.size());
    return 0;
}
