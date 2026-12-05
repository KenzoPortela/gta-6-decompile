#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145809ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14151d2b0.h"
#include "unsorted/141a2f820.h"
#include "unsorted/141a2f870.h"
#include "unsorted/1450cb0e0.h"

void sub_145809ad0(struct s_145809ad0_0 *a1)
{
    struct s_145809ad0_32 *v1, *v5;
    uint32_t v2, v3, v6, v7;
    void *v4;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    sub_141a2f870(a1);
    v1 = (struct s_145809ad0_32 *)a1->f0x2b8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_t *)((void *)a1 + 688) = 0;
    v4 = (void *)a1->f0x2c0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x2c0_64 = 0;
    }
    sub_141a2f820((void *)a1 + 816);
    v5 = (struct s_145809ad0_32 *)a1->f0x2b8_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    sub_141a2f820((void *)a1 + 496);
    v8 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, (void *)a1 + 136);
    }
    a1->f0x88_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x80_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 128);
    }
    a1->f0x80_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
