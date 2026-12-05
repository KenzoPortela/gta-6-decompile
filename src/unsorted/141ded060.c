#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ded060.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bf1530.h"

void sub_141ded060(uint32_t a1)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v8;
    struct s_141ded060_32 *v7;

    v1 = *(uint32_u *)&g_149dd7c84;
    if (v1 >= a1) {
        if (v1 <= a1) {
            *(uint32_u *)&g_149dd7c84 = a1;
            return;
        }
        v2 = *(ptr_u *)&g_149dd7c88;
        v3 = (uint64_t)a1 << 4;
        do {
            v4 = *(uint64_u *)(v2 + v3 + 8);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    } else {
        if (*(uint32_u *)&g_149dd7c80 >= a1) {
            v5 = v1;
        } else {
            sub_145bf1530(a1);
            v5 = *(uint32_u *)&g_149dd7c84;
        }
        if (v5 == a1) {
            *(uint32_u *)&g_149dd7c84 = a1;
            return;
        }
        v6 = (uint64_t)v5 << 4;
        v7 = (struct s_141ded060_32 *)(*(uint64_u *)&g_149dd7c88 + v6);
        v8 = ((uint64_t)a1 << 4) - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            }
            v7 = (void *)v7 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    *(uint32_u *)&g_149dd7c84 = a1;
    return;
}
