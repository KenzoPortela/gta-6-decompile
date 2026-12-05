#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143146590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140e28840.h"
#include "unsorted/1413c1060.h"
#include "unsorted/141a25040.h"
#include "unsorted/1431419e0.h"
#include "unsorted/143146020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_143146590(struct s_143146590_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v13, v14, v19, v22, v26, v30, v31;
    uint64_t v3, v7, v8, v9, v10, v15, v16, v20, v21, v23, v24, v28, v32, v33, v34;
    struct s_143146590_35 *v11;
    void *v12, *v25, *v29;
    struct s_143146590_36 *v17;
    struct s_140663590_0 *v18;
    struct s_143146590_37 *v27;
    uint8_t local_1d8[72];
    uint8_t local_190[40];
    uint8_t local_168[40];
    uint8_t local_140[248];

    if (a2 != 0) {
        v1 = a2;
    } else {
        sub_140249160(a1, local_168);
        v1 = *(uint32_u *)local_168;
    }
    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, local_168, v1, 1, 1, 0, 0);
    if (*(uint64_u *)local_168 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_190[16] = 30;
    v2 = a1->f0x4d0_32;
    v3 = a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 272 + v3)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = v2 & 0xfffffff;
    *(uint64_u *)&local_190[24] = v3;
    *(uint32_u *)&local_190[32] = v4;
    *(uint32_u *)&local_190[36] = v5;
    v8 = v5 >> 4;
    v9 = v8 * 272;
    v10 = v9 + (uint8_t)(v5 << 4);
    if (v10 != v7 * 272) {
        v11 = (struct s_143146590_35 *)(v10 + 16 + v3);
        for (;;) {
            v12 = (void *)v11->f0x8_64;
            v13 = (uint32_t)VCALL(v12, 6)(v12, v9, v11, v10);
            if ((*(uint32_u *)(local_1d8 + ((uint64_t)(v13 >> 5) << 2) + 88) >> (v13 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v14 = v4;
                goto continue_b24;
            }
            v14 = v5 + 1;
            for (;;) {
                if (v14 >= v4) {
                    if (v14 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v14 & 0xf) + ((uint64_t)(v14 >> 4) * 272 + v3)))) goto continue_b24;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b24:
            *(uint32_u *)&local_190[36] = v14;
            v8 = v14 >> 4;
            v9 = a1->f0x4e0_64;
            v10 = (v14 & 0xf) << 4;
            v7 = a1->f0x4d0_32 & 0xfffffff;
            v15 = v10 + (v8 * 272 + v3);
            if (v15 == v7 * 272 + v9) goto L_b27;
            v11 = (struct s_143146590_35 *)(v15 + 16);
            v5 = v14;
        }
        v8 = v5 >> 4;
        v7 = a1->f0x4d0_32 & 0xfffffff;
        v14 = v5;
        v9 = a1->f0x4e0_64;
    } else {
        v14 = v5;
        v9 = v3;
    }
L_b27:
    v16 = v8 * 272 + v3 + ((v14 & 0xf) << 4);
    if (v16 != v7 * 272 + v9) {
        v17 = (struct s_143146590_36 *)(v16 + 16);
        do {
            v18 = (struct s_140663590_0 *)v17->f0x8_64;
            if (v18 == NULL) break;
            sub_140663590(v18);
            if (v14 == v4) {
                v19 = v4;
            } else {
                v19 = v14 + 1;
                for (;;) {
                    if (v19 >= v4) {
                        if (v19 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 272 + v3)))) goto L_b38;
                    v19 = v19 + 1;
                }
                v19 = v4;
            }
        L_b38:
            *(uint32_u *)&local_190[36] = v19;
            v20 = v19 >> 4;
            v21 = a1->f0x4e0_64;
            v22 = v19 & 0xf;
            v23 = a1->f0x4d0_32 & 0xfffffff;
            v24 = v20 * 272 + v3;
            v25 = (void *)(v24 + (v22 << 4));
            if ((uint64_t)v25 == v23 * 272 + v21) {
                v26 = v22;
                goto continue_b53;
            }
            v27 = v25 + 16;
            v28 = v22;
            for (;;) {
                v29 = (void *)v27->f0x8_64;
                v30 = (uint32_t)VCALL(v29, 6)(v29, v28, v20, v24);
                if ((*(uint32_u *)(local_1d8 + ((uint64_t)(v30 >> 5) << 2) + 88) >> (v30 & 0x1f)) & 1) break;
                if (v19 == v4) {
                    v24 = v4;
                    goto continue_b50;
                }
                v24 = v19 + 1;
                for (;;) {
                    if ((uint32_t)v24 >= v4) {
                        if ((uint32_t)v24 == v4) {
                            v24 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v24 & 0xf) + ((uint64_t)((uint32_t)v24 >> 4) * 272 + v3)))) break;
                    v24 = (uint32_t)v24 + 1;
                }
                *(uint32_u *)&local_190[36] = v24;
            continue_b50:
                v21 = a1->f0x4e0_64;
                v20 = (uint32_t)v24 >> 4;
                v31 = (uint32_t)v24 & 0xf;
                v23 = a1->f0x4d0_32 & 0xfffffff;
                v32 = (v31 << 4) + (v20 * 272 + v3);
                v19 = v24;
                if (v32 == v23 * 272 + v21) {
                    v26 = v31;
                    goto continue_b53;
                }
                v27 = (struct s_143146590_37 *)(v32 + 16);
                v28 = v31;
            }
            v20 = v19 >> 4;
            v23 = a1->f0x4d0_32 & 0xfffffff;
            v26 = v19 & 0xf;
            v21 = a1->f0x4e0_64;
        continue_b53:
            v33 = (v26 << 4) + (v20 * 272 + v3);
            v17 = (struct s_143146590_36 *)(v33 + 16);
            v14 = v19;
        } while (v33 != v23 * 272 + v21);
    }
    sub_143146a40(local_168, a1, v1);
    sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
    while (*(uint64_u *)local_190 != 0) {
        if (1e-6f > as_f32((uint32_t)sub_143143e50(local_168))) {
            sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
            sub_14065d390(*(uint64_u *)local_190, a1);
        }
        sub_143146aa0(local_168);
        sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
    }
    *(uint32_u *)&local_168[28] = 0;
    v34 = *(uint64_u *)&local_168[32];
    if ((uint64_t)local_140 != v34 && v34 != 0) {
        sub_144d9c130(v34);
    }
    return;
}

struct s_143146a40_0 *sub_143146a40(struct s_143146a40_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0((void *)a1 + 232, a2, 0, a3, 0);
    sub_141a25040(a1);
    return a1;
}

struct s_143146aa0_0 *sub_143146aa0(struct s_143146aa0_0 *a1)
{
    uint64_t local_18;

    sub_141a25140(a1, &local_18);
    a1->f0x8_64 = local_18;
    return a1;
}
