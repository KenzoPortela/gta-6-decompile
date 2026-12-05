#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a44110.h"
#include "unsorted/140006180.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/14025ef10.h"
#include "unsorted/140323580.h"
#include "unsorted/140489030.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1404e1020.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/14107d130.h"
#include "unsorted/141362d70.h"
#include "unsorted/141a0e5d0.h"
#include "unsorted/1420f2a80.h"
#include "unsorted/1426806d0.h"
#include "unsorted/142680800.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14532beb0.h"
#include "unsorted/145647140.h"
#include "unsorted/14580fb10.h"
#include "unsorted/140076200.h"

int8_t sub_141a44110(struct s_141a44110_0 *a1)
{
    uint8_t v1, v2;
    struct s_141a44110_32 *v3;
    uint64_t v4;
    void *v5;
    bool v6;

    v1 = a1->f0x278_8;
    v2 = a1->f0x29c_8;
    v3 = (struct s_141a44110_32 *)sub_144e98af0(a1->f0x8_64);
    v4 = sub_144e98ae0(((struct s_140007c20_0 *)(v3->f0x170_64)));
    if (v1 == 1) {
        if ((v2 & 1) != 0) {
            if (v4 == 0) {
                if ((uint8_t)sub_141a442b0(((struct s_141a442b0_0 *)(v3)), v2, a1->f0x2b4_32) != 0) {
                    VCALL(v3, 48)(v3, 1);
                    if (sub_144e98ab0(a1->f0x8_64) != 0) {
                        sub_141a44210(a1);
                    }
                }
            }
        }
    }
    v5 = (void *)sub_144e98af0(a1->f0x8_64);
    v6 = VCALL(v5, 54)(v5)   != 0;
    return v6;
}

uint64_t class_146208640::vf48(uint32_t a2)
{
    struct s_141a441b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a441b0_32 *)this->vt->vf138(this, 0, 0, 0, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_141a44350(v1, 0, a2) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x118_64;
    }
    return v2;
}

void sub_141a44210(struct s_141a44210_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_144e98ab0(v1);
    if (v2 == 0) {
        sub_14580fb10(((struct s_140001440_32 *)(v1 & 0xfffffffffffffff0)));
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 328))), a1);
    } else {
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 328))), a1);
        sub_141a44450(a1);
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 376))), a1);
    }
    a1->f0x261_8 = v2 != 0;
    return;
}

int8_t sub_141a442b0(struct s_141a442b0_0 *a1, uint8_t a2, float a3)
{
    struct s_141a442b0_32 *rax;
    uint32_t v1;
    float v2;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_148fef248;
    if (v1 < *(uint32_u *)&g_146bce960) {
        *(uint32_u *)&g_148fef248 = v1 + 1;
        return 1;
    }
    rax = (struct s_141a442b0_32 *)a1->f0x48_64;
    if (((rax == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && rax->f0x30_8 == 2) {
        rax = (struct s_141a442b0_32 *)sub_144eb3750(rax->f0x9c_32);
        if (rax != NULL) {
            rax = (struct s_141a442b0_32 *)sub_144e238f0(rax->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint32_u *)&g_148fef248 = v1 + 1;
                return 1;
            }
        }
    }
    v2 = *(float_u *)&g_148fef258;
    if (!(a3 > v2)) {
        if (v2 != 3.4028235e38f) {
            return 0;
        }
    }
    *(uint32_u *)&g_148fef248 = v1 + 1;
    return 1;
}

int8_t sub_141a44350(struct s_141a44350_0 *a1, struct s_141a44350_1 *a2, uint32_t a3)
{
    struct s_141a44350_32 *v1, *v2;
    struct s_142684490_0 *v3;
    uint64_t v4;
    uint8_t v5;

    if (a1->f0x118_64 != 0) {
        return 1;
    }
    v1 = (struct s_141a44350_32 *)a1->f0x100_64;
    if ((uint8_t)VCALL(v1, 47)(v1)   != 0) {
        sub_14532d530();
        v2 = (struct s_141a44350_32 *)a1->f0x100_64;
        if (v2->f0x1a0_64 != 0) {
            if (a2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_142684490_0 *)a2->f0x118_64;
            }
            v4 = ((uint64_t)(sub_142684370(((struct s_14016e410_0 *)(*(uint64_u *)&g_149095be0)), ((struct class_146208640 *)(v2)), v3, a3)));
            if ((((uint64_t)v3 != v4) | (v3 == NULL)) == 0) {
                a2->f0x118_64 = 0;
                sub_1426806d0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 304)), ((struct s_14065f9a0_0 *)(((char *)((void *)a2)) + 304)));
                sub_141363250(a2);
            }
            if (v4 != 0) {
                a1->f0x118_64 = v4;
                sub_141a0e5d0(((struct s_141a0e5d0_0 *)(a1)));
            }
        }
        sub_14532d4c0();
    }
    if (a1->f0x118_64 == 0) {
        v5 = 0;
    } else {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1420f2a80(((struct s_141363310_32 *)(a1->f0x100_64)));
        v5 = a1->f0x118_64 != 0;
    }
    return v5;
}

void sub_141a44450(struct s_141a44450_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v9, *v11, *v14;
    struct s_141a44450_32 *v2;
    uint64_t v3, v5, v7, v8, v18, v23, v28;
    uint8_t v4;
    uint32_t v6, v12, v15, v17, v20, v25, v26, v29, v31, v33;
    int32_t v10, v13, v16, v21, v24;
    struct s_141a44450_34 *v19;
    struct s_141a44450_35 *v22;
    bool v27, v30, v35, v39;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_b8[8];
    uint8_t local_b0[12];
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141a44450_32 *)VCALL(v1, 21)(v1);
    if (a1->f0x268_64 != 0 && a1->f0x270_64 != 0) {
        return;
    }
    v3 = VCALL(v1, 36)(v1);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    *(uint64_u *)&local_a0[72] = v5;
    if (v5 == 0) {
        return;
    }
    v6 = v2->f0x1d4_32;
    *(uint64_u *)&local_a0[64] = v3;
    v7 = (int64_t)((int32_t)(v6 - 1) >> 5) << 2;
    __chkstk();
    v8 = (uint64_t)local_b8 - ((v7 + 19) & 0xfffffffffffffff0);
    memset(((void *)(v8)), 0, v7 + 4);
    *(uint64_u *)local_b0 = v8;
    *(uint16_u *)&local_b0[10] = v6;
    *(uint16_u *)&local_b0[8] = (uint16_t)((v6 + 31) >> 5);
    v9 = (void *)sub_144e98af0(a1->f0x8_64);
    if ((uint8_t)VCALL(v9, 188)(v9, local_b0)   == 0) {
        return;
    }
    v10 = v2->f0x1d4_32;
    if (v10 < 1) {
        return;
    }
    v11 = *(ptr_u *)local_b0;
    *(uint32_u *)&local_a0[92] = 0;
    *(ptr_u *)&local_a0[80] = ((char *)((void *)a1)) + 616;
    v12 = 0;
    v13 = v10;
    do {
        v14 = ((char *)(v11)) + ((uint64_t)(v12 >> 5) << 2);
        v15 = *(uint32_u *)v14;
        if (!((v15 >> (v12 & 0x1f)) & 1)) goto continue_b11;
        if ((*(uint8_t *)(((char *)(sub_144da1090(v2, v12, local_a0))) + 64) & 0x70) != 0) {
            *(uint32_u *)v14 = ~((uint32_t)1 << ((uint8_t)v12 & 0x1f)) & v15;
            v13 = v2->f0x1d4_32;
        } else {
            *(uint32_u *)&local_a0[92] = *(uint32_u *)&local_a0[92] + 1;
        }
    continue_b11:
        v16 = v12 + 1;
        v12 = v16;
    } while ((int32_t)v12 < v13);
    v17 = *(uint32_u *)&local_a0[92];
    if (v17 == 0) {
        return;
    }
    __chkstk();
    v18 = v8 - (((uint64_t)v17 * 12 + 15) & 0xfffffffffffffff0);
    v19 = ((struct s_14019cdd0_37 *)(*(ptr_u *)&local_a0[64]));
    if (v13 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v11)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1) {
                v22 = (struct s_141a44450_35 *)sub_144da1090(v2, v20, local_a0);
                v23 = v18 + (int64_t)v21 * 12;
                *(uint32_u *)(v23 + 4) = v22->f0x1c_32;
                *(uint32_u *)v23 = 0xf791a95f;
                *(uint8_t *)(v23 + 8) = 2;
                *(uint8_t *)(v23 + 9) = (uint8_t)(v22->f0x40_32 >> 14) & 0x1f;
                v21 = v21 + 1;
            }
            v24 = v20 + 1;
            v20 = v24;
        } while ((int32_t)v20 < v13);
    }
    v25 = v19->f0x90_32;
    for (;;) {
        if ((v25 & 0x1ff0000) == 0) {
            v26 = v19->f0x90_32;
            v27 = v25 == v26;
            v19->f0x90_32 = v27 ? v25 + 1 : v26;
            if (v25 == v26) {
                ((struct class_146727740 *)((struct class_146727740 *)local_a0))->ctor_2(*(uint32_u *)&local_a0[92], ((void *)(v18)), 0);
                sub_14025ef10(((struct s_14019ab30_0 *)(*(uint64_u *)&local_a0[72])), ((struct class_14667a880 *)(local_a0)), ((struct s_14019ab30_1 *)(*(uint64_u *)&local_a0[80])), 1);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v19)) + 144)));
                break;
            }
            v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
        } else {
            v28 = v25;
            v29 = v19->f0x90_32;
            v30 = v25 == v29;
            v19->f0x90_32 = v30 ? v25 + 256 : v29;
            if (v25 != v29) {
                v25 = v30 ? v28 : (uint64_t)v29;
                continue;
            }
            v31 = ((uint32_t)v19->f0x98_64 >> 7) & 0xffffff;
            v32 = v19->f0x98_64;
            v33 = v31;
            while (v33 != 0) {
                if (v32 < 4294967296) {
                    pause();
                    v32 = v19->f0x98_64;
                } else {
                    v34 = v19->f0x98_64;
                    v35 = v32 == v34;
                    v19->f0x98_64 = v35 ? v32 + -4294967296 : v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b32;
                    v32 = v36;
                }
                v33 = v33 - 1;
            }
            v37 = v19->f0x98_64;
            do {
                *(uint64_u *)local_a0 = v37;
                for (; v37 <= 4294967295; v37 = *(uint64_u *)local_a0) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v19)) + 152, 1, local_a0) != 0) goto L_b32;
                }
                v38 = v19->f0x98_64;
                v39 = v37 == v38;
                v19->f0x98_64 = v39 ? v37 + -4294967296 : v38;
                v37 = v39 ? v37 : v38;
            } while (*(uint64_u *)local_a0 != (uint64_t)v37);
        L_b32:
            v25 = v28;
        }
    }
    return;
}
