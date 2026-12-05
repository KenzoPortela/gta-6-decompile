#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14338e560.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140134770.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14141f200.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/142493550.h"
#include "unsorted/14334f100.h"
#include "unsorted/14338dc20.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da1210.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_14338e560(void)
{
    uint16_t v1, v21, v27;
    uint64_t v2, v3, v19, v20, v22, v23, v25, v26;
    struct s_14338e560_35 *v4, *v5, *v12, *v13, *v15;
    struct s_1454793f0_0 *v6;
    uint8_t v7, v17, v18;
    uint32_t v8, v11, v24;
    struct s_14338e560_40 *v9, *v10;
    void *v14;
    struct s_14338e560_44 *v16;
    uint64_t local_40;

    if (*(uint32_u *)&g_149833c20 == 0) {
        return;
    }
    sub_1400c4de0(0);
    sub_142494a40(*(uint64_u *)&g_149833be0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149833c68;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(uint32_u *)&g_149833c20;
        v4 = *(ptr_u *)v2;
        sub_144d9dcc0(v4, v1, *(uint64_u *)&g_149833c18, (v3 << 3) + (v3 << 5), 40, 0);
        sub_144d9dcb0(v4, v1, 0);
        *(uint16_u *)((void *)v4 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    if (v5->f0x1237d_8 != 5) {
        v5->f0x1237d_8 = 5;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 5) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    v6 = *(ptr_u *)&g_149833be8;
    v7 = *(uint8_t *)&g_149833bfa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    sub_1454793f0(v6, v5, v7, 0);
    v8 = *(uint32_u *)&g_149833c0c;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_149833c10;
        v10 = v9;
        do {
            if ((v10->f0xb4_8 & 0x20) == 0 || v10->f0x18_64 != 0 || v10->f0x10_64 != 0) goto continue_b30;
            v11 = v10->f0x0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(ptr_u *)v2;
            local_40 = v10->f0x4_64;
            sub_144da1210(v12, &local_40, 2, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)v2;
            sub_144f54050(v13, 14, v11 - 1, 0);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) != 0) goto continue_b30;
            if ((uint8_t)sub_144e88f60(v13) == 0) goto continue_b30;
            v14 = (void *)v13->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v13, __noarg, __noarg);
        continue_b30:
            v10 = (void *)v10 + 184;
        } while ((uint64_t)v10 != (uint64_t)v8 * 184 + (uint64_t)v9);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    v16 = (struct s_14338e560_44 *)v15->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if ((v17 & 1) != 0) {
                v18 = v15->f0x12750_8;
                if (v15->f0x1236c_8 != v18) {
                    v15->f0x1236c_8 = v18;
                    v19 = v15->f0x12520_64;
                    if (v15->f0x123ec_8 == v18) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v15->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v15->f0x12752_16;
                if (v15->f0x1236e_16 != v21) {
                    v15->f0x1236e_16 = v21;
                    v22 = v15->f0x12520_64;
                    if (v15->f0x123ee_16 == v21) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v15->f0x12520_64 = v23;
                }
            }
            if ((v17 & 8) != 0) {
                v24 = v15->f0x12758_32;
                if (v15->f0x12368_32 != v24) {
                    v15->f0x12368_32 = v24;
                    v25 = v15->f0x12520_64;
                    if (v15->f0x123e8_32 == v24) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v15->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v15->f0x12754_16;
                if (v15->f0x12378_16 != v27) {
                    v15->f0x12378_16 = v27;
                    v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v15->f0x12748_64 = 0;
    sub_142494a60();
    sub_1400c4de0(1); return;
}

void sub_14338ea70(void)
{
    uint8_t v1;
    uint64_t v2, v4, v7, v15, v17, v18;
    struct s_14338ea70_35 *v3, *v9, *v13, *v16;
    struct s_14338ea70_36 *v5;
    uint32_t v6;
    uint16_t v8, v14;
    struct s_144e6cf90_0 *v10;
    struct s_14338ea70_40 *v11;
    bool v12;
    uint8_t local_40[16];
    uint8_t local_2e[6];
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149833c6a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v4 = *(uint64_u *)&g_148759a78;
    local_28 = 0;
    v5 = (struct s_14338ea70_36 *)sub_140134770(v4, &local_28);
    if (v5 == NULL) {
        v5 = *(ptr_u *)&g_149f361d0;
    }
    v6 = *(uint32_u *)&g_148758ae8;
    v7 = *(uint64_u *)(v5->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[4] = (uint32_t)(v7 >> 5);
    *(uint32_u *)local_40 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149833bfc;
    if (v8 != 0) {
        v9 = *(ptr_u *)v2;
        sub_144da8e20(v9, v8, sub_144e3d460(v9, v8, local_40, 16));
        *(uint16_u *)((void *)v9 + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_149811af8;
    v11 = *(ptr_u *)((void *)v10 + ((uint64_t)(uint32_t)sub_144e6cf90(v10) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v11 == NULL;
    if (!v12) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = *(ptr_u *)v2;
            v13->f0x121a4_8 = 1;
            *(uint32_u *)local_2e = 0xffffffff;
            *(uint16_u *)&local_2e[4] = 0xffff;
            sub_144dbce00(v13, 0, v11, local_2e, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_149833bfe;
    if (v12) {
        v15 = 0;
    } else {
        v15 = v11->f0x28_64;
    }
    if (v14 != 0) {
        v16 = *(ptr_u *)v2;
        v17 = (uint32_t)v14 >> 2;
        v18 = (uint64_t)v16 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v15) {
            *(uint64_u *)v18 = v15;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v16, v14, 0);
            *(uint16_u *)((void *)v16 + (v17 << 1) + 0x6200) = 0;
        }
    }
    sub_14338e560();
    return;
}
