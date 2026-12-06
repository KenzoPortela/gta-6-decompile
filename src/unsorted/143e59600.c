#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e59600.h"
#include "unsorted/14054e680.h"
#include "unsorted/144d9a260.h"

void sub_143e59600(uint32_t a1)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;

    if (a1 < 257) {
        v1 = (void *)&g_1498dfa68;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    }
    v2 = *(uint32_u *)&g_1498dfa5c;
    v3 = *(ptr_u *)&g_1498dfa60;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)(v3 + v5);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = *(ptr_u *)&g_1498dfa60;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_1498dfa68)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498dfa60 = v1;
    *(uint32_u *)&g_1498dfa58 = a1;
    return;
}
