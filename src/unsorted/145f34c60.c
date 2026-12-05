#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f34c60.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e73f70.h"
#include "unsorted/144f19160.h"
#include "unsorted/145e8c620.h"

void sub_145f34c60(void)
{
    uint16_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    v1 = *(uint16_u *)&g_146dcbc6c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_146dcbc50;
        v3 = 0;
        do {
            *(uint32_u *)(g_14a92db10 + v3) = *(uint32_u *)v2;
            v3 = v3 + 4;
            v2 = v2 + 12;
        } while ((uint32_t)v1 << 2 != v3);
    }
    v4 = *(uint16_u *)&g_146dcbcac;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_146dcbc90;
        v6 = 0;
        do {
            *(uint32_u *)(g_14a92db60 + v6) = *(uint32_u *)v5;
            v6 = v6 + 4;
            v5 = v5 + 12;
        } while ((uint32_t)v4 << 2 != v6);
    }
    v7 = *(uint16_u *)&g_146dcbccc;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_146dcbcb0;
        v9 = 0;
        do {
            *(uint32_u *)(g_14a92db40 + v9) = *(uint32_u *)v8;
            v9 = v9 + 4;
            v8 = v8 + 12;
        } while ((uint32_t)v7 << 2 != v9);
    }
    return;
}
