#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cbdd0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/140217050.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1409e8380.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1417fb820.h"
#include "unsorted/141be51b0.h"
#include "unsorted/144e6d7e0.h"

void class_14647d5c0::vf2(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3)
{
    struct s_1409e83a0_3 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4, *v6;

    ((struct class_14647d560 *)((struct class_14647d560 *)this))->vf2(a2, a3);
    sub_140210930(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0xf5ad1eea, 1);
    v1 = (struct s_1409e83a0_3 *)sub_141be51b0(this->f0x14_32, this->f0x10_32);
    if (v1 != NULL) {
        sub_1411af230(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x9c3c1387, v1);
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v2 == 0) {
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
    }
    v3 = this->f0x24_32;
    if (v3 == 0) {
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
    }
    v4 = (void *)this->f0x28_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, v2, a3, a2);
        }
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x341fe095, this->f0x18_32);
    sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0xe2f116df, this->f0x1c_32); return;
}
