#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554ccc0.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/143b70860.h"
#include "unsorted/145a16260.h"

void sub_14554ccc0(void)
{
    uint32_t v1, v2, v3, v5, v8;
    void *v4, *v6;
    uint64_t v7, v9;

    v1 = *(uint32_u *)&g_14927f8ec;
    *(uint32_u *)&g_14927fa4c = 0;
    if (*(uint32_u *)&g_14927fa48 < v1) {
        sub_145a16260(&g_14927fa48, v1);
        v2 = *(uint32_u *)&g_14927f8ec;
    } else {
        v2 = v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_146c133a8 = 0xffffffff;
        return;
    }
    v3 = *(uint32_u *)&g_14927fa4c;
    v4 = *(ptr_u *)&g_14927fa50;
    if (v4 == NULL) {
        v5 = v3 + v2;
    } else {
        v6 = *(ptr_u *)&g_14927f8f0;
        v7 = 0;
        v8 = v3;
        do {
            v5 = v8 + 1;
            v9 = v7 + 8;
            *(uint64_u *)(v4 + ((uint64_t)v8 << 3)) = *(uint64_u *)(v6 + v7);
            v7 = v9;
            v8 = v5;
        } while ((uint64_t)v2 << 3 != v7);
    }
    *(uint32_u *)&g_14927fa4c = v5;
    *(uint32_u *)&g_146c133a8 = 0xffffffff;
    return;
}
