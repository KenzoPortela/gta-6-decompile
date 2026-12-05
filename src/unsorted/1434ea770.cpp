#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434ea770.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140e766b0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1443b8a70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450cb0e0.h"

void sub_1434ea770(struct class_146414080 *a1)
{
    struct s_1434ea770_32 *v1;
    float v2, v4, v7, v8;
    uint32_t v3, v5, v6, v9, v10, v11;
    uint16_t v12;
    void *v13, *v15;
    uint64_t v14;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint8_t local_508[112];
    uint64_t local_158;
    uint8_t local_150[264];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1434ea770_32 *)sub_140e766f0(((struct class_1465f5630 *)(a1)));
    ((struct class_1466e0250 *)((struct class_1466e0250 *)local_508))->ctor(0);
    *(uint32_u *)&local_150[216] = v1->f0x490_32;
    v2 = v1->f0x60_f32;
    v3 = v1->f0x4bc_32;
    v4 = *(float_u *)&local_508[96];
    if (v2 == v4) {
        v5 = v1->f0x6c_32;
        if (v5 == *(uint32_u *)&local_508[108]) {
            v6 = v1->f0x68_32;
            if (v6 == *(uint32_u *)&local_508[104]) {
                if ((void *)local_508 == v1) goto L_b11;
                v7 = v1->f0x64_f32;
                v8 = *(float_u *)&local_508[100];
                if (f32_lessgreater(v7, v8)) {
                    v9 = as_u32(v7);
                    v10 = v5;
                    v11 = v6;
                    goto L_b10;
                }
                if (!f32_unordered(v7, v8)) goto L_b11;
                v9 = as_u32(v7);
                v10 = v5;
                v11 = v6;
                goto L_b10;
            }
        }
    }
    if ((void *)local_508 != v1) {
        v9 = v1->f0x64_32;
        v10 = v1->f0x6c_32;
        v11 = v1->f0x68_32;
    L_b10:
        *(float_u *)&local_508[96] = v2;
        *(uint32_u *)&local_508[100] = v9;
        *(uint32_u *)&local_508[108] = v10;
        *(uint32_u *)&local_508[104] = v11;
    }
L_b11:
    *(uint32_u *)&local_150[260] = (v3 & 0xffffffdd) | 0x20;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_508)), v1->f0x4b4_32);
    sub_1443b8a70(a1, ((struct class_1466e0250 *)(local_508)));
    *(ptr_u *)local_508 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_150[18];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_150[8];
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v15);
            }
            v14 = v14 + 8;
            *(uint64_u *)v15 = 0;
        } while ((uint32_t)v12 << 3 != v14);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, local_150);
    }
    *(uint64_u *)local_150 = 0;
    v18 = (struct s_1450cb0e0_0 *)local_158;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_158);
    }
    sub_144ecf9b0();
    return;
}
