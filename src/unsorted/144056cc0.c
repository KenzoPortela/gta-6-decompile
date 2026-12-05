#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144056cc0.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"
#include "unsorted/144d9a260.h"

void sub_144056cc0(void)
{
    uint16_t v1, v6, v11;
    void *v2, *v4, *v7, *v9, *v12, *v14;
    uint64_t v3, v5, v8, v10, v13, v15;

    v1 = *(uint16_u *)&g_149188552;
    v2 = *(ptr_u *)&g_149188548;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149188548 = 0;
    *(uint32_u *)&g_149188550 = 0;
    v6 = *(uint16_u *)&g_149188542;
    v7 = *(ptr_u *)&g_149188538;
    if (v6 != 0) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b13;
            v10 = *(uint64_u *)(v9 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 24;
        } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_149188538 = 0;
    *(uint32_u *)&g_149188540 = 0;
    v11 = *(uint16_u *)&g_149188552;
    v12 = *(ptr_u *)&g_149188548;
    if (v11 != 0) {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (*(uint16_u *)(v14 + 18) == 0) goto continue_b21;
            v15 = *(uint64_u *)(v14 + 8);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v13 = v13 + 24;
        } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_149188548 = 0;
    *(uint32_u *)&g_149188550 = 0;
    return;
}
