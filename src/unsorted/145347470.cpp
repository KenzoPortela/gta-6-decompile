#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145347470.h"
#include "unsorted/140003340.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140613db0.h"
#include "unsorted/142bc9740.h"
#include "unsorted/1447921c0.h"

void class_14633ceb0::vf2(void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v14, v15, v19, v21;
    void *v2, *v12, *v20;
    struct s_145347470_32 *v6;
    uint64_t v7, v10, v16, v22;
    struct s_145347470_33 *v8;
    struct s_145347470_34 *v17;
    struct s_140613dd0_3 *v18;
    uint128_t local_48;

    if (*(uint32_u *)a2 != 5) {
        return;
    }
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (struct s_145347470_32 *)this->f0x10_64;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = ((struct s_145347470_33 *)(((char *)(v2)) + (v7 + 16)));
        for (;;) {
            sub_140613db0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + 24 + (uint64_t)v6->f0x10_32 * 48)), v8->f0x0_32, ((struct class_14667eb80 *)(v8->f0x8_64)));
            if (v4 == v3) {
                v9 = v3;
            } else {
                v9 = v4 + 1;
                for (;;) {
                    if (v9 >= v3) {
                        if (v9 == v3) {
                            v9 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            }
            v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            if (v10 == (uint64_t)(this->f0x20_32 & 0xfffffff) * 272 + this->f0x28_64) break;
            v8 = (struct s_145347470_33 *)(v10 + 16);
            v4 = v9;
        }
    }
    v11 = this->f0x30_32;
    v12 = (void *)this->f0x38_64;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
    if (v16 == (uint64_t)(v11 & 0xfffffff) * 400) {
        sub_145347710(this); return;
    }
    v17 = ((struct s_145347470_34 *)(((char *)(v12)) + (v16 + 16)));
    for (;;) {
        v18 = (struct s_140613dd0_3 *)v17->f0x10_64;
        v19 = v17->f0x8_32;
        v20 = ((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24;
        local_48 = v17->f0x0_64;
        sub_144792a70(((struct s_14003bdc0_0 *)(v20)), v19, &local_48, v18);
        if (v14 != v13) {
            v21 = v14 + 1;
            for (;;) {
                if (v21 >= v13) {
                    if (v21 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto L_b28;
                v21 = v21 + 1;
            }
            v21 = v13;
        } else {
            v21 = v13;
        }
    L_b28:
        v22 = (uint64_t)(v21 >> 4) * 400 + (uint64_t)v12 + (uint64_t)(v21 & 0xf) * 24;
        if (v22 == (uint64_t)(this->f0x30_32 & 0xfffffff) * 400 + this->f0x38_64) break;
        v17 = (struct s_145347470_34 *)(v22 + 16);
        v14 = v21;
    }
    sub_145347710(this); return;
}

void sub_145347710(struct class_14633ceb0 *a1)
{
    uint32_t v1, v9, v10, v18;
    void *v2, *v3, *v4, *v6, *v7, *v11, *v12, *v13, *v15, *v16;
    uint64_t v5, v14;
    struct s_145347710_32 *v8;
    struct s_145347710_33 *v17;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((char *)(v2)) + 24;
        v4 = v2;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b4;
                v9 = v8->f0x10_32;
                v8->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b4:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 16;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 272;
            v3 = ((char *)(v3)) + 272;
        } while ((uint64_t)v4 != (uint64_t)v1 * 272 + (uint64_t)v2);
    }
    a1->f0x24_32 = 0;
    v10 = a1->f0x30_32;
    if (v10 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v11 = (void *)a1->f0x38_64;
    v12 = ((char *)(v11)) + 32;
    v13 = v11;
    for (;;) {
        v14 = 0;
        v15 = v12;
        do {
            v16 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
            *(uint8_t *)v16 = 128;
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
            if (v17 == NULL) goto continue_b14;
            v18 = v17->f0x10_32;
            v17->f0x10_32 = v18 - 1;
            if (v18 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
        continue_b14:
            v14 = v14 + 1;
            v15 = ((char *)(v15)) + 24;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 400;
        if ((uint64_t)v13 == (uint64_t)v10 * 400 + (uint64_t)v11) break;
        v12 = ((char *)(v12)) + 400;
    }
    a1->f0x34_32 = 0;
    return;
}
