#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422caa20.h"
#include "unsorted/140008a30.h"
#include "unsorted/140031a00.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1413b8880.h"
#include "unsorted/141517cc0.h"
#include "unsorted/141517e00.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141f6baa0.h"
#include "unsorted/1422caea0.h"
#include "unsorted/142316fd0.h"

void class_14619dba0::vf31(struct s_14052fd40_0 *a2, struct s_140031a00_38 *a3)
{
    uint32_t v1;
    struct s_1422caa20_32 *v2;
    float v3, v4;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    v1 = (uint32_t)sub_1413b8880(this);
    if (v1 != 1) {
        if ((this->f0x14d_8 & 6) != 0) {
            if (v1 != 4) {
                sub_1422cae20(this, a2);
            } else {
                if ((uint8_t)sub_1413b8930(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x198_64) != 0) {
                    v2 = (struct s_1422caa20_32 *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
                    v3 = v2->f0x0_f32;
                    if (v3 == 0.0f) {
                        v4 = v2->f0x4_f32;
                        if (v4 == 0.0f) {
                            if (this->f0x1a3_8 != 0) goto L_b16;
                            sub_14066a450(((struct s_14050c330_0 *)(this)));
                            a3->f0x1_8 = a3->f0x1_8 & 0xf9;
                            this->f0x1a3_8 = 1;
                            goto L_b16;
                        }
                    }
                }
                local_38 = 0;
                local_4c = 0;
                local_40 = 0;
                sub_14076c8d0(this, &local_38, ((struct s_14006aff0_33 *)(&local_4c)), &local_40, ((uint64_t)(&local_4d)));
                sub_1422cabb0(this, a2, local_38, local_4c, local_40, local_4d);
            }
        }
    L_b16:
        if (this->f0x1a2_8 == 1 && (this->f0x14c_8 & 2) != 0) {
            local_48 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
            sub_141f6baa0(a2, &local_48);
        }
    } else {
        if (this->f0x1a1_8 == 1) {
            if (this->f0x1a2_8 == 1) {
                this->f0x1a2_8 = 0;
                sub_141517cc0(a2);
                sub_1410da5f0(this);
            }
        }
        sub_14066a450(((struct s_14050c330_0 *)(this)));
        a3->f0x1_8 = a3->f0x1_8 & 0xf9;
    }
    return;
}

void class_14619dba0::vf53()
{
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368))); return;
}

void sub_1422cabb0(struct class_14619dba0 *a1, struct s_141517e00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v6, v7, v12, v13;
    uint64_t v2, v3, v5, v11;
    void *v4, *v8, *v10;
    struct s_1413b8a20_0 *v9, *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    if (a4 != 0) {
        v3 = a4;
        if ((uint8_t)sub_14076c410(a4) != 0) {
            v4 = (void *)(a1->f0x1a8_8 != 0 ? (uint64_t)a1 + 428 : 0);
            v5 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)a1))->sub_140593e30();
            if (a3 == 0) {
                if (v2 == 0) {
                    local_48 = v5;
                    sub_1423173f0(a2, a4, &local_48, v4, v1 == 2);
                } else {
                    local_50 = v5;
                    sub_142317320(a2, v2, &local_50, v4, v1 == 2);
                }
            } else {
                local_58 = v5;
                sub_141517e00(a2, a3, v3, &local_58, ((uint64_t)(v4)), v1 == 2);
                sub_1422caea0(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 368)), a3, a4);
            }
            if ((uint8_t)sub_14066b400(a4) == 0) {
                sub_1410da5f0(a1);
                a1->f0x1a2_8 = 1;
                return;
            }
            sub_14066b640(a1);
            a1->f0x1a2_8 = 1;
            return;
        }
        if ((a3 | v2) == 0) {
            return;
        }
        if (a3 != 0) {
            v6 = (uint8_t)sub_1422cae90(a1->f0x170_64, a1->f0x180_32, a3, a4);
            if (((v2 != 0) & v6) != 0) {
                v7 = 1;
                goto L_b11;
            }
            if (v6 != 0) {
                return;
            }
            v8 = (void *)(a1->f0x1a8_8 != 0 ? (uint64_t)a1 + 428 : 0);
            local_58 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)a1))->sub_140593e30();
            sub_141517e00(a2, a3, v3, &local_58, ((uint64_t)(v8)), v1 == 2);
            v9 = ((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 368));
            sub_1422caea0(v9, a3, a4);
            sub_1410da5f0(a1);
            a1->f0x1a2_8 = 1;
            return;
        }
    }
    if (v2 == 0) {
        return;
    }
    v7 = 0;
L_b11:
    if ((uint8_t)sub_1413b8a20(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 368))) == 0) {
        return;
    }
    v10 = (void *)(a1->f0x1a8_8 != 0 ? (uint64_t)a1 + 428 : 0);
    v11 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)a1))->sub_140593e30();
    if (v7 == 0) {
        v12 = a6;
        local_50 = v11;
        sub_142317320(a2, v2, &local_50, v10, v12 == 2);
        sub_1410da5f0(a1);
        a1->f0x1a2_8 = 1;
        return;
    }
    v13 = a6;
    local_58 = v11;
    sub_141517e00(a2, a3, a4, &local_58, ((uint64_t)(v10)), v13 == 2);
    v14 = ((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 368));
    sub_1422caea0(v14, a3, a4);
    sub_1410da5f0(a1);
    a1->f0x1a2_8 = 1;
    return;
}

void sub_1422cae20(struct class_14619dba0 *a1, struct s_141517cc0_0 *a2)
{
    uint32_t local_14;

    if (a1->f0x1a2_8 == 1) {
        a1->f0x1a2_8 = 0;
        sub_141517cc0(a2);
        sub_140b85c70(((struct s_140040120_33 *)(a1->f0x88_64)), a1->f0x190_32, &local_14);
        if ((uint8_t)sub_14076c410(local_14) == 0) {
            sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 368)));
        }
        sub_1410da5f0(a1);
    }
    return;
}

int8_t sub_1422cae90(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    return (a2 == a4) & (a1 == a3);
}
