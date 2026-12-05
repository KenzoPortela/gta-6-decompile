#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420970c0.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141925170.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

void sub_1420970c0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    v1 = *(uint32_u *)&g_14a3b87e4;
    v2 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a21b76c;
    v4 = v1 / v3 + 1;
    v5 = v1 % v3 == 0;
    v6 = v4 - v5;
    if (v4 != v5) {
        v7 = 0;
        do {
            sub_144e6a930(v2 + 0x3808, v7, 7, 0);
            v8 = v7 + 1;
            v7 = v8;
        } while (v7 < (v6 < 6 ? v6 : 6));
    }
    sub_144e6a4b0(v2 + 0x3808, 0xffffffff); return;
}
