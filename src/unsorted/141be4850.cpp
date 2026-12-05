#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be4850.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140874810.h"
#include "unsorted/141113940.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/1415a5c10.h"
#include "unsorted/144895a00.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145359720.h"
#include "unsorted/1458ca040.h"
#include "unsorted/1458ca080.h"
#include "unsorted/1458ca1e0.h"

void class_146702620::vf40(struct s_141be4850_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v15;
    struct s_141be4850_32 *v3;
    struct s_1458ca040_0 *v4;
    struct s_1458ca080_2 *v5;
    struct s_141be4850_34 *v6;
    struct s_145359720_0 *v7;
    struct s_145359720_1 *v8;
    uint8_t v9;
    uint64_t v10;
    uint32_t v11, v13;
    struct s_141114980_0 *v12;
    struct s_141be4850_33 *v14;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
    if (local_60 == 0) {
        return;
    }
    if ((a2->f0x497_8 & 0x40) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        v2 = (void *)local_60;
        if ((uint8_t)VCALL(v2, 17)(v2)   != 0) {
            v3 = (struct s_141be4850_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v3 == NULL) {
                return;
            }
            v4 = (struct s_1458ca040_0 *)this->f0xd0_64;
            if (v4 == NULL) {
                return;
            }
            v5 = (struct s_1458ca080_2 *)sub_1458ca040(v4);
            if (v5 == NULL) {
                return;
            }
            sub_1458ca080(this, v3, v5);
            this->sub_1415a54b0();
            this->sub_1458ca1e0(v3, v5);
            if (v3->f0x30_8 == 2) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
                v6 = (struct s_141be4850_34 *)local_60;
                v7 = (struct s_145359720_0 *)v6->f0x8_64;
                v8 = (struct s_145359720_1 *)v6->f0x48_64;
                v9 = (uint8_t)sub_145359720(v7, v8, 12);
                if (v9 == 0) {
                    if ((uint8_t)sub_145359720(v7, v8, 13) == 0) goto L_b8;
                }
                v10 = ((uint64_t)(sub_145359720(v7, v8, 15)));
                local_48 = u128(0x3f80000000000000, 0x0);
                local_58 = 0;
                sub_1403837e0(v6->f0x110_32, v6->f0x430_32, ((struct s_1400044d0_32 *)(&local_58)), &local_48, 0, 0, v9 ^ 1, (uint8_t)v10);
            }
        L_b8:
            v11 = v3->f0x9c_32;
            v12 = (struct s_141114980_0 *)sub_1450bb780(v11);
            if (v12 == NULL) {
                v13 = v11;
            } else {
                sub_141114980(v12, a2->f0xae4_32);
                v13 = v3->f0x9c_32;
            }
            v14 = (struct s_141be4850_33 *)sub_1406663a0(v13);
            if (v14 == NULL) {
                return;
            }
            v14->f0x141_8 = v14->f0x141_8 | 2;
            return;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
    v15 = (void *)local_60;
    if ((uint32_t)VCALL(v15, 6)(v15)   == 28) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        sub_144895e00(((struct class_1466899e0 *)(local_60)), __noarg, __noarg, __noarg);
        sub_1415a5c10(this); return;
    }
    return;
}
