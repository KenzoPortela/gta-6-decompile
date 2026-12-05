#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b461a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140591190.h"
#include "unsorted/14063a740.h"
#include "unsorted/1408654a0.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/1418601e0.h"
#include "unsorted/142a35080.h"
#include "unsorted/142a3d190.h"
#include "unsorted/145800150.h"
#include "unsorted/14585e580.h"
#include "unsorted/1458c87b0.h"

void class_146311fe0::vf16(struct s_141b461a0_1 *a2)
{
    struct s_141b461a0_32 *v1;
    uint32_t v2;
    struct s_141b461a0_33 *v3;
    int32_t v4;
    struct s_141b461a0_34 *v5;
    uint8_t local_fc[4];
    uint8_t local_f8[212];

    sub_141860a30(local_f8);
    if ((uint8_t)VCALL(a2, 0)(a2, local_f8)   != 0) {
        v1 = (struct s_141b461a0_32 *)a2->f0x8_64;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v2 = v1->f0x134_32;
        if (v2 != 0) {
            *(uint32_u *)&local_f8[208] = 1;
            *(uint32_u *)&local_f8[16] = v2;
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = 1;
            if (this->f0x1c8_64 != 1 || *(uint32_u *)this->f0x1c0_64 != v2) goto L_141b46356;
        } else if (this->f0x1c8_64 != 0) goto L_141b46356;
        this->f0x290_32 = 0;
        this->f0x1c0_64 = (uint64_t)this + 464;
        this->f0x1c8_64 = 0;
        this->f0x4ca_8 = 0;
    L_141b46356:
        v3 = (struct s_141b461a0_33 *)this->vf122();
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x16c_32;
        }
        if (v4 <= (int32_t)this->sub_142a401e0()) {
            this->f0x378_32 = 0;
            this->f0x2a8_64 = (uint64_t)this + 696;
            this->f0x2b0_64 = 0;
        }
        if ((a2->f0x10_8 & 4) != 0) {
            v5 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bc7eb8));
            if (v5 != NULL) {
                if ((uint8_t)sub_142a3be60(v5->f0x0_32, ((void *)(v5->f0x8_64)), ((uint64_t)(this))) != 0) {
                    sub_142a3def0(v5, ((uint64_t)(this)));
                }
            }
        }
    } else {
        sub_141860a40(local_f8);
        if ((uint8_t)VCALL(a2, 0)(a2, local_f8)   != 0) {
            this->f0x290_32 = 0;
            this->f0x1c0_64 = (uint64_t)this + 464;
            this->f0x1c8_64 = 0;
            this->f0x4ca_8 = 0;
            this->f0x378_32 = 0;
            this->f0x2a8_64 = (uint64_t)this + 696;
            this->f0x2b0_64 = 0;
            sub_14585e580(((struct s_14050c330_0 *)(this)));
        } else {
            sub_141b463e0(local_fc);
            if ((uint8_t)VCALL(a2, 0)(a2, local_fc)   != 0) {
                a2->f0x10_8 = this->f0x4c8_8;
            } else {
                sub_14105bdc0(local_f8);
                if ((uint8_t)VCALL(a2, 0)(a2, local_f8)   != 0) {
                    sub_145800150(((struct s_14050c330_0 *)(this)));
                }
            }
        }
    }
    sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
    return;
}

void sub_141b463e0(void *a1)
{
    *(uint32_u *)a1 = 0xcfeee4e;
    return;
}
