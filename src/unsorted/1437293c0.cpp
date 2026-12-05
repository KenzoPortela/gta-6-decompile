#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437293c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/141ac0310.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd6680.h"
#include "unsorted/1436177b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"

int32_t class_1464ecdb0::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_1437293c0_32 *v1;
    void *v2;
    struct s_1437293c0_33 *v3;
    struct s_1437293c0_34 *v4;
    struct s_142cd68b0_0 *v5;
    uint32_t v6, v7;
    uint64_t v8;
    uint8_t local_5a[2];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1437293c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        sub_144ed0120(a3, this->f0x14_32, 0);
        return 0;
    }
    v2 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (v2 == NULL) {
        sub_144ed0120(a3, this->f0x14_32, 0);
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x1c_8 != 1) {
        v3 = (struct s_1437293c0_33 *)sub_144f01400(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_144ed0120(a3, this->f0x14_32, 0);
            return 0;
        }
        sub_140133280(local_5a, 1, v3->f0x288_32 == 1);
        v4 = (struct s_1437293c0_34 *)sub_144f01450(((struct s_1402112f0_0 *)(((char *)((void *)v3)) + 16)));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_142cd68b0_0 *)v4->f0x1020_64;
        }
        sub_140133500(*(uint8_t *)local_5a, *(uint8_t *)&local_5a[1]);
    } else {
        v5 = (struct s_142cd68b0_0 *)sub_140bf3140(v1);
    }
    if (v5 != NULL) {
        v6 = this->f0x8_32;
        v7 = this->f0x18_32;
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_58, local_48);
        v8 = sub_142cd7030(v5, local_48, v6, v2, v7);
        if (v8 != 0) {
            sub_144ed0120(a3, this->f0x14_32, ((void *)(v8)));
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
    sub_144ed0120(a3, this->f0x14_32, 0);
    return 0;
}
