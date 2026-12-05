#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145726a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1419bac20.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145118560.h"
#include "unsorted/1454dce70.h"
#include "unsorted/1458f9940.h"

void *sub_145726a50(struct s_145726a50_0 *a1)
{
    struct s_145726a50_32 *v1;
    struct s_145726a50_33 *v2;
    uint32_t v3, v4;
    void *v5;

    v1 = (struct s_145726a50_32 *)sub_144f3a220(a1->f0xa8_32);
    if (v1 != NULL) {
        sub_1458f9940(v1->f0x9c_32, (void *)a1 + 48);
    }
    if (a1->f0x48_32 != 0) {
        a1->f0x48_32 = 0;
    }
    a1->f0x50_32 = 0;
    v2 = (struct s_145726a50_33 *)a1->f0x60_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 88) = 0;
    if (a1->f0x78_32 != 0) {
        a1->f0x78_32 = 0;
    }
    a1->f0x80_32 = 0;
    memset((void *)a1 + 140, 0, (uint64_t)a1->f0x88_32 << 2);
    sub_1419bac20((void *)a1 + 152, 0);
    a1->f0xb0_64 = 3;
    VCALL(&a1->f0xc8_64, 2)((void *)a1 + 200);
    a1->f0x160_64 = 16;
    VCALL(&a1->f0x1a8_64, 2)((void *)a1 + 424);
    a1->f0x378_64 = 3;
    VCALL(&a1->f0x3b0_64, 2)((void *)a1 + 944);
    sub_145118560((void *)a1 + 1136);
    *(uint128_t *)((void *)a1 + 1200) = 0;
    if (a1->f0x4d0_32 != 0) {
        a1->f0x4d0_32 = 0;
    }
    if (a1->f0x4e8_16 != 0xffff) {
        a1->f0x4e8_16 = 0xffff;
    }
    a1->f0x4f0_64 = 0x3d80000000000000;
    a1->f0x4f8_32 = 0xbf800000;
    v5 = (void *)sub_1454dce70((void *)a1 + 1280, 0);
    a1->f0x508_8 = a1->f0x508_8 & 0xfe;
    a1->f0x50c_64 = 0xffffffffffffffff;
    return v5;
}
