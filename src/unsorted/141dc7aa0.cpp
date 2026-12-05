#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc7aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402eb220.h"
#include "unsorted/1402eb290.h"
#include "unsorted/1409b1520.h"
#include "unsorted/1409b1540.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140e4f370.h"
#include "unsorted/14113f620.h"
#include "unsorted/142635730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1456e3a80.h"
#include "unsorted/14595d3a0.h"
#include "unsorted/145b23040.h"
#include "unsorted/145b97b90.h"
#include "unsorted/145ddff90.h"

void sub_141dc7aa0(void *a1, void *a2, uint32_t a3, struct s_141dc7aa0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v5, v9, v13, v14, v15, v22, v23, v27;
    uint8_t v3, v25;
    float v4;
    void *v6, *v10, *v11;
    uint64_t v7, v8, v20, v21, v24, v30;
    struct s_141dc7aa0_33 *v12;
    struct s_141dc7aa0_34 *v16;
    bool v17;
    struct s_141dc7aa0_35 *v18;
    struct class_1462b03e0 *v19;
    struct s_141dc7aa0_36 *v26;
    struct s_141dc7aa0_37 *v28;
    struct s_141dc7aa0_38 *v29;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[48];
    uint8_t local_1d8[89];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[272];

    *(ptr_u *)&local_208[24] = a2;
    v1 = a4->f0xd0_32;
    *(ptr_u *)&local_208[32] = a1;
    v2 = a5;
    v3 = a6;
    local_20c = a3;
    *(ptr_u *)&local_208[16] = a4;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[32] = a3;
    v4 = (float)(int32_t)a4->f0xf4_32;
    local_210 = v1;
    *(float_u *)&local_1d8[36] = v4;
    *(uint8_t *)&local_1d8[40] = v1 != 0;
    *(uint32_u *)&local_1d8[44] = v2;
    *(uint32_u *)&local_1d8[48] = v1;
    *(uint32_u *)&local_1d8[84] = a4->f0xd4_32;
    *(uint128_t *)&local_1d8[64] = *(uint128_t *)(((char *)((void *)a4)) + 256);
    *(uint32_u *)&local_1d8[80] = a4->f0x110_32;
    *(uint8_t *)&local_1d8[88] = v3;
    *(uint128_t *)local_208 = 0;
    v5 = a4->f0x4_32;
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&local_208[16] + 8);
        *(ptr_u *)&local_208[40] = v6;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
        v11 = NULL;
        do {
            v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v12 == NULL) goto continue_b11;
            if ((uint32_t)v8 != v9) {
                v13 = v9;
            } else {
                v14 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                if (v9 != 0) {
                    memcpy(v11, v10, (uint64_t)v9 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                v6 = *(ptr_u *)&local_208[40];
                *(ptr_u *)&local_208[8] = v11;
                *(uint32_u *)local_208 = v14;
                v13 = v14;
            }
            v15 = v8 + 1;
            *(uint32_u *)&local_208[4] = v15;
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v8 << 2)) = v12->f0x8_32;
            v8 = v15;
            v9 = v13;
            v10 = v11;
        continue_b11:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[24]));
    v17 = v16 == NULL;
    if (!v17) {
        sub_1402a6520(v16, ((struct s_14007c4d0_32 *)(&local_1d8[16])), 2);
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[32]));
    sub_1402a6520(v18, ((struct s_14007c4d0_32 *)(local_1d8)), 2);
    v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146328650 *)((struct class_146328650 *)local_158))->ctor(local_1d8, ((struct s_1400095e0_32 *)(local_208)));
    v19->vt->vf1(v19, local_158, 0);
    *(uint32_u *)&local_158[260] = 0;
    v20 = *(uint64_u *)&local_158[264];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_158[256] = 0;
    *(uint64_u *)&local_158[264] = 0;
    class_146209880__dtor((struct class_146209880 *)local_158);
    v21 = *(uint64_u *)&local_208[8];
    v22 = local_20c;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    if (!v17) {
        if ((uint8_t)sub_144da28f0(v16->f0x9c_32) != 0) {
            local_178 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_178, local_168);
            if (((v22 != 0x11ca4541) & (uint8_t)sub_1402eb290(((struct s_1402eb290_0 *)(*(uint64_u *)&local_208[16])), local_168)) == 1) {
                if ((uint8_t)sub_1402eb220(v22, 0, 0) == 0) {
                    if ((uint8_t)sub_1402eb220(v22, 4, 0) == 0) goto L_b27;
                }
                if (sub_144dd7510(v16->f0x9c_32) == (uint64_t)v18) {
                    sub_142638140(v22, local_210);
                }
                if ((void *)v18 == v16) {
                    sub_142638100(v22, local_210);
                }
            }
        }
    }
L_b27:
    v23 = v18->f0x30_32;
    if (((uint32_t)28 >> (v23 & 0x1f)) & 1) {
        v24 = ((uint64_t)(sub_144fc04a0(v18->f0x9c_32)));
        if (v24 != 0) {
            sub_145ddff90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 200))), v24);
            v25 = v18->f0x30_8;
        } else {
            v25 = v23;
        }
    } else {
        v25 = v23;
    }
    if (v25 != 3) {
        return;
    }
    v26 = (struct s_141dc7aa0_36 *)sub_144f68b80(v18->f0x9c_32);
    if (v26 == NULL) {
        return;
    }
    v27 = *(uint32_u *)sub_140081740(v26, v22);
    v28 = (struct s_141dc7aa0_37 *)sub_140e4f370(v27, 1);
    if (v28 != NULL) {
        if ((uint8_t)VCALL(v28, 17)(v28)   != 0) {
            v29 = (struct s_141dc7aa0_38 *)sub_141140040(local_210);
            if (v29 != NULL) {
                v30 = sub_1409b1520(v29->f0x4_32);
                sub_14595d3a0(((struct class_146399310 *)(v28)), (uint32_t)v30);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v18->f0x9c_32) == 0) {
        return;
    }
    sub_140019da0(v26->f0xcc00_32, local_158);
    if (*(uint32_u *)local_158 != v22) {
        return;
    }
    if ((int32_t)v26->f0x5f2c_32 < 1) {
        sub_1456e3e40(0xffffffff);
    }
    if ((uint8_t)sub_1409b1540() != 0) {
        sub_145b97b90(local_210);
    }
    return;
}
