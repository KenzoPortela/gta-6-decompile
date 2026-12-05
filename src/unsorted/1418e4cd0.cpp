#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140005d90.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140117f00.h"
#include "unsorted/140299090.h"
#include "unsorted/1413e2280.h"
#include "unsorted/141969970.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1455db8cc.h"

void class_1461b1090::vf8()
{
    struct s_1418e4cd0_32 *v1;
    uint32_t v2, v3, v6, v9, v10, v13, v14, v15, v16, v17;
    void *v4, *v7, *v11;
    struct s_1418e4cd0_33 *v5;
    uint128_t v8, v12;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1418e4cd0_32 *)sub_1418e4e20();
    v2 = this->f0x18_32;
    local_24 = v2;
    sub_1418e4ea0(&local_28, &local_24);
    v3 = local_28;
    if ((uint8_t)sub_1418e4e30(v3) != 0) {
        v4 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v3);
        if (v4 != NULL) {
            v5 = ((struct s_140014c60_34 *)(*(ptr_u *)v4));
            if (v5 != NULL) goto L_b3;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
    }
    v7 = (void *)v1->f0x10_64;
    v8 = (uint8_t)v2 & 0x7f;
    v9 = v2 >> 7;
    for (;;) {
        v10 = v9 & (v6 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != v2) goto continue_1418e4db4;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
                }
                v5 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
                if (v5 != NULL) goto L_b3;
                sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
            continue_1418e4db4:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
        }
        v9 = v10 + 1;
    }
L_b3:
    if ((uint8_t)sub_140299090(((void *)(v5->f0x18_64))) == 0) {
        sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
    }
    sub_1418e4f70(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_1474fa580)), ((struct s_1400bf940_32 *)(v5)), ((struct s_140005030_32 *)(((char *)((void *)this)) + 40)));
    sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
}

void *sub_1418e4e20(void)
{
    return *(ptr_u *)&g_1474fa5b0;
}

int32_t sub_1418e4e30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_10;
    uint8_t local_c[4];

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_10, a1);
        v2 = local_10 & 0xfffffff;
        sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
        v1 = sub_144da2360(local_c);
    }
    return v1;
}

void sub_1418e4ea0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;

    *(uint32_u *)a1 = 0x3fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        sub_14402de40(((struct s_1400dddc0_43 *)(*(uint64_u *)&g_14999abf8)), a1, a2); return;
    }
    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = *(ptr_u *)&g_14abcc538;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a1 = v3;
            return;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_1418e4f70(struct s_1418e4f70_0 *a1, struct s_1418e4f70_1 *a2, struct s_1418e51f0_2 *a3)
{
    uint32_t v1, v3, v6, v8, v12, v13, v15;
    void *v2, *v14, *v19;
    struct s_1418e51f0_0 *v4;
    int32_t v5;
    uint64_t v7, v9, v16, v20, v22;
    struct s_1418e4f70_32 *v10, *v11;
    struct s_1418e4f70_33 *v17, *v18;
    struct s_1418e4f70_34 *v21;
    uint64_t local_48;

    v1 = a2->f0x58_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (struct s_1418e51f0_0 *)sub_1418e51b0(v2, v3, v1);
    if (v4 != NULL) {
        sub_1418e51f0(v4, a2, a3);
        return;
    }
    if (v3 == 0) {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v5;
        sub_144fc9930(&local_48, 0);
        v2 = (void *)sub_144d9c140(8, (int64_t)v5 << 3);
        sub_144fd9d80(local_48);
        a1->f0x0_64 = (uint64_t)v2;
        v6 = a1->f0x8_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
            v2 = (void *)a1->f0x0_64;
        }
        a1->f0x17_8 = 1;
        v8 = v6;
    } else {
        v8 = v3;
    }
    v9 = v1 % v8;
    v10 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(((char *)(v2)) + (v9 << 3))));
    v11 = v10;
    while (v11 != NULL) {
        if (v1 == v11->f0x0_32) {
            v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v11)) + 8));
            sub_1418e51f0(v4, a2, a3);
            return;
        }
        v11 = (struct s_1418e4f70_32 *)v11->f0x20_64;
    }
    v12 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v12;
    if (v12 == v8 && a1->f0x17_8 != 0) {
        v13 = (uint32_t)sub_1400f6200(v8);
        sub_144fc9930(&local_48, 0);
        v14 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v13 << 3);
        sub_144fd9d80(local_48);
        memset(v14, 0, (uint64_t)v13 << 3);
        v15 = a1->f0x8_32;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = ((struct s_1418e4f70_33 *)(*(ptr_u *)(a1->f0x0_64 + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_1418e4f70_33 *)v17->f0x20_64;
                    v19 = ((char *)(v14)) + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                    v17->f0x20_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v15);
        }
        a1->f0x8_32 = v13;
        v20 = a1->f0x0_64;
        sub_144fc9930(&local_48, 0);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        sub_144fd9d80(local_48);
        a1->f0x0_64 = (uint64_t)v14;
        v9 = v1 % a1->f0x8_32;
        v10 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(((char *)(v14)) + (v9 << 3))));
    }
    sub_144fc9930(&local_48, 0);
    v21 = (struct s_1418e4f70_34 *)sub_144d9c140(8, 40);
    sub_144fd9d80(local_48);
    if (v21 != NULL) {
        v21->f0x0_32 = v1;
        v21->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v21)) + 8) = 0;
        v21->f0x20_64 = (uint64_t)v10;
    }
    v22 = v9 << 3;
    *(ptr_u *)(a1->f0x0_64 + v22) = v21;
    v11 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(a1->f0x0_64 + v22)));
    v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v11)) + 8));
    sub_1418e51f0(v4, a2, a3);
    return;
}

void *sub_1418e51b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1418e51b0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_1418e51b0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1418e51b0_32 *)v1->f0x20_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v1)) + 8;
}

void sub_1418e51f0(struct s_1418e51f0_0 *a1, struct s_1418e51f0_1 *a2, struct s_1418e51f0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10;
    struct s_1418e51f0_32 *v5;
    uint64_t v7, v11;
    void *v8;
    uint64_t local_38;

    v1 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v1;
    v2 = v1;
    v3 = 0xfffffffe;
    for (;;) {
        if (v2 != 0) break;
        v4 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v4;
        if (v3 == 1) {
            v2 = v4;
            break;
        }
        v2 = v4;
        v3 = v3 - 1;
    }
    a3->f0x0_32 = a2->f0x58_32;
    a3->f0x4_32 = v2;
    v5 = (struct s_1418e51f0_32 *)sub_144f97130(16);
    if (v5 != NULL) {
        v5->f0x0_64 = (uint64_t)a2;
        v5->f0x8_32 = v2;
    }
    v6 = a1->f0x4_32;
    if (v6 != a1->f0x0_32) {
        v7 = v6;
        v8 = (void *)a1->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        sub_144fc9930(&local_38, 0);
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        sub_144fd9d80(local_38);
        v10 = a1->f0x4_32;
        if (v10 != 0) {
            memcpy(v8, ((void *)(a1->f0x8_64)), (uint64_t)v10 << 3);
        }
        v11 = a1->f0x8_64;
        sub_144fc9930(&local_38, 0);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        sub_144fd9d80(local_38);
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_32 = v9;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    return;
}
