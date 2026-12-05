#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321c0e0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a10490.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140fea440.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14165d4b0.h"
#include "unsorted/141a682b0.h"
#include "unsorted/141d72290.h"
#include "unsorted/143211990.h"
#include "unsorted/14321c4c0.h"
#include "unsorted/14321c580.h"
#include "unsorted/14321c610.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453d3ce0.h"

uint64_t sub_14321c0e0(void)
{
    return sub_14321c0f0();
}

uint64_t sub_14321c0f0(void)
{
    struct s_14321c0f0_33 *v1;
    uint32_t v2, v3, v8, v11, v12, v14, v16, v20, v22, v26, v28;
    uint64_t v4, v5, v7, v13, v17, v18, v19, v23, v24, v25, v29, v30, v32;
    void *v6, *v9;
    struct s_1412879e0_0 *v10;
    struct s_14321c0f0_34 *v15;
    struct s_14321c0f0_35 *v21;
    struct s_14321c0f0_36 *v27;
    struct s_14321c0f0_32 *v31;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148012ae8 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_14321c0f0_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0xb395e251;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xbe5c568bb395e251 && v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xbe5c568bb395e251);
            }
            if (v7 != 0) {
                v8 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v8) break;
                    v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                    if (*(uint64_u *)v9 == 0) goto continue_14321c1e0;
                    if (v8 == v2) break;
                    v10 = *(ptr_u *)(v9 + 8);
                    goto L_b19;
                continue_14321c1e0:
                    v8 = v8 + 1;
                }
            }
        }
        v10 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xbe5c568bb395e251);
    L_b19:
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint32_u *)&g_148013300;
        *(ptr_u *)local_38 = v10;
        sub_141a682b0(&g_148012ae0, 0xbe5c568bb395e251, 0xe8590c8f, local_38, 1, 16, 8, 0x8000000000000081, v11);
        v12 = *(uint32_u *)&g_148012afc;
        *(uint8_t *)&g_148012b4c = *(uint8_t *)&g_148012b4c | 0x80;
        *(uint32_u *)&g_148013300 = v12;
        v13 = sub_1453d3ce0(&g_148012ae0, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v14 = (uint32_t)sub_1412879e0(v10, 0xb72c5e85, &local_30, local_38);
        if (((v14 == -1) | ((uint32_t)v13 == -1)) == 0) {
            v15 = *(ptr_u *)local_38;
            v16 = v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_30 = 496;
            v18 = sub_14165d4b0(sub_14321c4c0, v15->f0x0_32, &local_30, v17, 3, 0, 20, &g_148012ae0, v16);
            sub_140a10490(*(uint64_u *)&g_148012b38, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
        v19 = sub_1453d3ce0(&g_148012ae0, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v20 = (uint32_t)sub_1412879e0(v10, 0x1bb6eb9d, &local_30, local_38);
        if (((v20 == -1) | ((uint32_t)v19 == -1)) == 0) {
            v21 = *(ptr_u *)local_38;
            v22 = v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_30 = 48;
            v24 = sub_14165d4b0(sub_14321c580, v21->f0x0_32, &local_30, v23, 1, 0, 20, &g_148012ae0, v22);
            sub_140a10490(*(uint64_u *)&g_148012b38, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
        v25 = sub_1453d3ce0(&g_148012ae0, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v26 = (uint32_t)sub_1412879e0(v10, 0x8ef931f5, &local_30, local_38);
        if (((v26 == -1) | ((uint32_t)v25 == -1)) == 0) {
            v27 = *(ptr_u *)local_38;
            v28 = v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_30 = 49;
            v30 = sub_14165d4b0(sub_14321c610, v27->f0x0_32, &local_30, v29, 1, 1, 20, &g_148012ae0, v28);
            sub_140a10490(*(uint64_u *)&g_148012b38, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_148012b38, *(uint16_u *)&g_148012b5e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, &g_148012ae0);
    v31 = *(ptr_u *)local_38;
    if (v31 == NULL) {
        v32 = 0xffffffff;
    } else {
        v32 = (uint32_t)sub_145171ec0(v31);
    }
    v31->f0x8_64 = (uint64_t)&g_1463dad10;
    v31->f0x10_8 = 0;
    sub_145171ef0(v32);
    return (uint64_t)v31;
}
