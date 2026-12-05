#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145305880.h"
#include "unsorted/140001000.h"
#include "unsorted/140048f30.h"
#include "unsorted/14056e730.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145305f10.h"
#include "unsorted/145305f30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456c9290.h"

int32_t class_1462fd480::vf85(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v44,
        v45;
    uint32_t v2;
    void *v7, *v38;
    struct class_1462fd480 *v14;
    int64_t v43;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = strlen(a2);
    v2 = this->f0x78_32;
    v3 = (v1 & 0xffffffffffff0000) | 0xffff;
    if (v2 > (uint32_t)v1) {
        return v3;
    }
    local_48 = (uint64_t)this;
    if (v2 < 16) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        v4 = 0;
        do {
            v7 = ((char *)(a2)) + v6;
            v8 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 13)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 12)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 11)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 10)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 9)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 8))))));
            v9 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 15)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 14)) << 48) | v8);
            v10 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 5)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 4)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 3)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 2)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 1)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)v7)))));
            v6 = v6 + 16;
            v11 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 7)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v7)) + 6)) << 48) | v10);
            v12 = (ror64(((((v11 * 0x87c37b91114253d5) >> 33) | (v11 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v5, 37) + v4) * 5;
            v5 = v12 + 0x52dce729;
            v4 = (ror64(((((v9 * 0x4cf5ad432745937f) >> 31) | (v9 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v4, 33) + v12 + 0x52dce729) * 5 + 0x38495ab5;
        } while ((v2 & 0xfffffff0) != v6);
        v3 = 0x88a129ea80000000;
    }
    v13 = v2 & 0xfffffff0;
    switch ((uint64_t)(v2 & 0xf)) {
    case 0:
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b18;
    case 1:
        v15 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b17;
    case 2:
        v16 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b16;
    case 3:
        v17 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b15;
    case 4:
        v18 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b14;
    case 5:
        v19 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b13;
    case 6:
        v20 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b12;
    case 7:
        v21 = 0;
        v14 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b11;
    case 8:
        goto L_b10;
    case 9:
        v22 = 0;
        goto L_b9;
    case 10:
        v23 = 0;
        goto L_b8;
    case 11:
        v24 = 0;
        goto L_b7;
    case 12:
        v25 = 0;
        goto L_b6;
    case 13:
        v26 = 0;
        goto L_b5;
    case 14:
        v27 = 0;
        break;
    case 15:
        v27 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 14)) << 48;
        break;
    default:
        __unreachable();
    }
    v26 = v27 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 13)) << 40);
L_b5:
    v25 = v26 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 12)) << 32);
L_b6:
    v24 = v25 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 11)) << 24);
L_b7:
    v23 = v24 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 10)) << 16);
L_b8:
    v22 = v23 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 9)) << 8);
L_b9:
    v28 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 8)) ^ v22;
    v4 = v4 ^ ((((v28 * 0x4cf5ad432745937f) >> 31) | (v28 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
L_b10:
    v21 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 7)) << 56;
    v14 = (struct class_1462fd480 *)local_48;
    v3 = (v3 & 0xffffffffffff0000) | 0xffff;
L_b11:
    v20 = v21 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 6)) << 48);
L_b12:
    v19 = v20 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 5)) << 40);
L_b13:
    v18 = v19 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 4)) << 32);
L_b14:
    v17 = v18 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 3)) << 24);
L_b15:
    v16 = v17 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 2)) << 16);
L_b16:
    v15 = v16 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13 + 1)) << 8);
L_b17:
    v29 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v13)) ^ v15;
    v5 = v5 ^ ((((v29 * 0x87c37b91114253d5) >> 33) | (v29 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
L_b18:
    v30 = (uint8_t)v2;
    v31 = v4 ^ v30;
    v32 = (v5 ^ v30) + v31;
    v33 = v31 + v32;
    v34 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
    v35 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
    v36 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
    v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
    if (v14->f0x70_64 != ((v37 >> 33) ^ v37) + ((v36 >> 33) ^ v36)) {
        return v3;
    }
    v38 = ((char *)(a2)) + v2;
    v39 = strlen(v38);
    v40 = v39;
    for (;;) {
        v41 = v39 - 1;
        if (v39 == 0) break;
        if (*(uint8_t *)(((char *)(v38)) - 1 + v40) == 46) {
            v42 = sub_14056ee50(((char *)(v38)) + v39);
            if ((uint32_t)v42 == 255) break;
            v43 = (uint32_t)v42;
            __chkstk();
            v44 = (uint64_t)&local_48 - ((v39 + 15) & 0xfffffffffffffff0);
            memcpy(((void *)(v44)), v38, v41);
            *(uint8_t *)(v44 + v41) = 0;
            if (*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147a0b208);
                if (*(uint32_u *)&g_147a0b208 == -1) {
                    sub_1456c9290();
                    sub_1455db934(&g_147a0b208);
                }
            }
            if ((uint32_t)sub_145305f10((uint32_t)v42) == 255) {
                sub_145305f30();
                v3 = ((struct class_1462fd480 *)(v14))->vf84((uint32_t)sub_144fc21d0(((void *)(v44)), 0), v43);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v44,   &v45);
                v3 = ((struct class_1462fd480 *)(v14))->vf83(v45, v43);
            }
            return v3;
        }
        v39 = v41;
        v40 = v41;
    }
    return ((struct class_1462fd480 *)(v14))->vf84((uint32_t)sub_144fc21d0(v38, 0), 255);
}
