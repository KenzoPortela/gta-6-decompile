#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c278b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140040870.h"
#include "unsorted/14013b010.h"
#include "unsorted/1405dfaf0.h"
#include "unsorted/14069a000.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140960800.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1450bb4a0.h"

void sub_143c278b0(struct s_143c278b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c278b0_32 *v3;
    struct s_143c278b0_33 *v4;
    struct s_143c278b0_34 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c278b0_32 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c278b0_33 *)sub_1450bb780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (a2 == 0) {
        VCALL(v4, 48)(v4, *(uint8_t *)&g_149fedda8); return;
    }
    v5 = (struct s_143c278b0_34 *)v3->f0x38_64;
    if (v5 == NULL || v5->f0x156_8 != 1) {
        sub_1415a7a10(v4->f0x8_64, &g_14ab440c8); return;
    }
    sub_1405dfaf0(v5->f0x20_64); return;
}
