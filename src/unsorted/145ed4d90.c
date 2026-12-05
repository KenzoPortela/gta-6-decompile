#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed4d90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/140117a50.h"
#include "unsorted/140117a80.h"
#include "unsorted/140140f80.h"
#include "unsorted/14016c440.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144fc4f70.h"

void sub_145ed4d90(void *a1, struct s_145ed4d90_1 *a2)
{
    uint64_t v1, v4, v6, v7, v9, v11;
    uint8_t v2;
    struct s_145ed4d90_32 *v3;
    struct s_145ed4d90_33 *v5;
    uint32_t v8, v10, v12;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_140117a50(v3->f0x78_64, 0xa96169d7);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_145ed4d90_33 *)sub_144fc4f70(v4);
    if ((int32_t)v5->f0x4_32 <= 1) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(v5->f0x8_64 + (v6 << 3)) + 40;
        v8 = *(uint32_u *)v7;
        if (sub_144dd0bd0(v8) == 0) break;
        v9 = *(uint64_u *)&g_149e39c50;
        if (v9 == 0) {
            v10 = v8;
            goto continue_b10;
        }
        if ((uint8_t)((fn_t)v9)(0x149e39c00, sub_144dd0bd0(v8))   != 0) break;
        v10 = *(uint32_u *)v7;
    continue_b10:
        v11 = sub_140117a80(v10);
        v12 = a2->f0x4_32;
        v6 = v6 + 1;
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)((void *)a2 + ((uint64_t)v12 << 3) + 8) = v11;
        if (v6 >= v5->f0x4_32) {
            return;
        }
    }
    a2->f0x4_32 = 0;
    return;
}
