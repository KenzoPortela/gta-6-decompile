#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bdbd20.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f1480.h"
#include "unsorted/1415f4260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/14547ce00.h"

void sub_142bdbd20(struct s_142bdbd20_0 *a1, struct s_14547ce00_0 *a2)
{
    void *v1, *v5, *v8, *v9;
    struct s_142bdbd20_33 *v2;
    struct s_144e2ab70_1 *v3;
    uint64_t v4;
    uint8_t v6, v7, v10, v11, v12, v13, v14;

    v1 = (void *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144db7870(v1) + 128);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144e2ab70_1 *)v2->f0x40_64;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = v1 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 != 30) {
        v7 = v6;
        v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
        v9 = v8 + 32;
        sub_14547ce00(a2, v3, *(uint64_u *)sub_1415f42b0(a1), v9); return;
    }
    v10 = *(uint8_t *)(v5 + 25);
    if (v10 != 30) {
        v7 = v10;
        v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
        v9 = v8 + 32;
        sub_14547ce00(a2, v3, *(uint64_u *)sub_1415f42b0(a1), v9); return;
    }
    v11 = *(uint8_t *)(v5 + 26);
    if (v11 != 30) {
        v7 = v11;
        v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
        v9 = v8 + 32;
        sub_14547ce00(a2, v3, *(uint64_u *)sub_1415f42b0(a1), v9); return;
    }
    v12 = *(uint8_t *)(v5 + 27);
    if (v12 != 30) {
        v7 = v12;
    } else {
        v13 = *(uint8_t *)(v5 + 28);
        if (v13 != 30) {
            v7 = v13;
        } else {
            v14 = *(uint8_t *)(v5 + 29);
            if (v14 == 30) {
                v8 = NULL;
                v9 = v8 + 32;
                sub_14547ce00(a2, v3, *(uint64_u *)sub_1415f42b0(a1), v9); return;
            }
            v7 = v14;
        }
    }
    v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
    v9 = v8 + 32;
    sub_14547ce00(a2, v3, *(uint64_u *)sub_1415f42b0(a1), v9); return;
}
