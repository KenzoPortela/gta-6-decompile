#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141467660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140060340.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1403050b0.h"
#include "unsorted/14041cd20.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/140ba1240.h"
#include "unsorted/140ca8720.h"
#include "unsorted/1411069c0.h"
#include "unsorted/14119ab00.h"
#include "unsorted/142493550.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_141467660(struct s_141467660_0 *a1)
{
    struct s_141467660_34 *v1;
    struct s_141467660_35 *v2;
    struct s_141467660_36 *v3;
    struct s_141467660_37 *v4;
    struct s_141469390_0 *v5;
    uint8_t local_10[6];

    if (*(uint32_u *)&g_148767720 == 0) {
        return;
    }
    sub_141467740(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_141467660_34 *)a1->f0x28_64;
    v2 = (struct s_141467660_35 *)v1->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)&local_10[4] = v1->f0x1c_16;
        v4 = (struct s_141467660_37 *)v3->f0x12a8_64;
        *(uint32_u *)local_10 = v1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, local_10, 259);
        v1 = (struct s_141467660_34 *)a1->f0x28_64;
    }
    sub_14146a770(v1, a1->f0x38_64, a1->f0x0_64);
    v5 = (struct s_141469390_0 *)a1->f0x10_64;
    if (v5 != NULL) {
        sub_141469390(v5, a1->f0x18_64, a1->f0x0_64);
    }
    sub_1414681a0(a1->f0x28_64, a1->f0x0_64, a1->f0x40_8); return;
}

void sub_141467740(struct s_141467740_0 *a1)
{
    uint16_t v1, v6, v19, v25, v39, v44, v52, v58;
    struct s_141467740_35 *v2;
    uint32_t v3, v22, v55;
    struct s_141467740_37 *v4, *v12, *v30, *v37;
    uint128_t v5, v45;
    struct s_141467740_39 *v7;
    uint64_t v8, v9, v10, v17, v18, v20, v21, v23, v24, v26, v28, v29, v32, v33, v40, v41, v42, v50, v51,
        v53, v54, v56, v57, v59;
    struct s_141467740_34 *v11;
    void *v13, *v35, *v46;
    struct s_141467740_41 *v14, *v47;
    uint8_t v15, v16, v48, v49;
    struct s_141467740_36 *v27, *v31;
    struct s_141467740_44 *v34;
    struct s_141467740_46 *v36;
    struct s_141467740_47 *v38;
    struct s_141467740_48 *v43;
    uint8_t local_178[64];
    uint8_t local_138[224];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487674f0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 56);
    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v4 = (struct s_141467740_37 *)v2->f0x12a8_64;
    *(uint64_u *)&local_138[120] = 0x3f80000000000000;
    *(uint64_u *)&local_138[128] = 0x3f800000;
    *(uint32_u *)&local_138[136] = 0;
    *(uint64_u *)&local_138[160] = 0;
    *(uint128_t *)&local_138[208] = 0;
    v5 = v_sitof32x4(v_zext16to32x4((uint64_t)v3));
    *(uint128_t *)&local_138[48] = insert128(v5, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), 64, 64);
    if (v1 != 0) {
        sub_144da8e20(v4, v1, sub_144e3d460(v4, v1, local_138, 240));
        *(uint16_u *)((void *)v4 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    v6 = *(uint16_u *)&g_14876758c;
    v7 = *(ptr_u *)(a1->f0x8_64 + 8);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x28_64;
    }
    if (v6 != 0) {
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v4 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v4, v6, 0);
            *(uint16_u *)((void *)v4 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = (struct s_141467740_34 *)a1->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_141467740_37 *)v2->f0x12a8_64;
    *(ptr_u *)local_178 = v11;
    sub_1453b60f0(v12, v11 != NULL, local_178, 0, 0, 0, 0);
    sub_142494a40(*(uint64_u *)&g_148767728);
    sub_1454793f0(*(uint64_u *)&g_148767580, v4, *(uint8_t *)&g_148767588, 13);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v13 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v13 & 0xe000000) != 0x2000000) {
                sub_140037a50(v13, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v14 = (struct s_141467740_41 *)v4->f0x12748_64;
    if (v14 != NULL) {
        v15 = v14->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v16) {
                    v4->f0x1236c_8 = v16;
                    v17 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v16) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v4->f0x12520_64 = v18;
                }
            }
            if ((v15 & 2) != 0) {
                v19 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v19) {
                    v4->f0x1236e_16 = v19;
                    v20 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v19) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v4->f0x12520_64 = v21;
                }
            }
            if ((v15 & 8) != 0) {
                v22 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v22) {
                    v4->f0x12368_32 = v22;
                    v23 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v22) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v4->f0x12520_64 = v24;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v25) {
                    v4->f0x12378_16 = v25;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_141467740_36 *)v11->f0x8_64;
    if ((uint16_t)(v27->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v28 = *(uint16_u *)&g_14876758c;
        v29 = v27->f0x28_64;
    } else {
        v30 = (struct s_141467740_37 *)v2->f0x12a8_64;
        *(uint16_u *)&local_178[4] = v11->f0x1c_16;
        *(uint32_u *)local_178 = v11->f0x18_32;
        v30->f0x121a4_8 = 1;
        sub_144dbce00(v30, 0, v27, local_178, 259);
        v28 = *(uint16_u *)&g_14876758c;
        v31 = (struct s_141467740_36 *)v11->f0x8_64;
        if (v31 != NULL) {
            v29 = v31->f0x28_64;
        } else {
            v29 = 0;
        }
    }
    if ((uint16_t)v28 != 0) {
        v32 = (uint32_t)(uint16_t)v28 >> 2;
        v33 = (uint64_t)v4 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v29) {
            *(uint64_u *)v33 = v29;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v4, v28, 0);
            *(uint16_u *)((void *)v4 + (v32 << 1) + 0x6200) = 0;
        }
    }
    v34 = (struct s_141467740_44 *)a1->f0x30_64;
    if (v34 == NULL) {
        v35 = (void *)&g_14a958670;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = (struct s_141467740_44 *)a1->f0x30_64;
        }
        v36 = (struct s_141467740_46 *)v34->f0x8_64;
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v37 = (struct s_141467740_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_178[4] = v34->f0x1c_16;
            *(uint32_u *)local_178 = v34->f0x18_32;
            v37->f0x121a4_8 = 1;
            sub_144dbce00(v37, 0, v36, local_178, 259);
            v34 = (struct s_141467740_44 *)a1->f0x30_64;
        }
        v35 = v34 != NULL ? (void *)v34 + 8 : (void *)&g_14a958670;
    }
    v38 = *(ptr_u *)v35;
    v39 = *(uint16_u *)&g_14876758a;
    if (v38 == NULL) {
        v40 = 0;
    } else {
        v40 = v38->f0x28_64;
    }
    if (v39 != 0) {
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v4 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v40) {
            *(uint64_u *)v42 = v40;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v4, v39, 0);
            *(uint16_u *)((void *)v4 + (v41 << 1) + 0x6200) = 0;
        }
    }
    v43 = (struct s_141467740_48 *)a1->f0x38_64;
    v44 = *(uint16_u *)&g_1487674f0;
    v45 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v43->f0x8_64 + 56)));
    *(uint128_t *)&local_138[48] = insert128(v45, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45), 64, 64);
    if (v44 != 0) {
        sub_144da8e20(v4, v44, sub_144e3d460(v4, v44, local_138, 240));
        *(uint16_u *)((void *)v4 + ((uint64_t)((uint32_t)v44 >> 2) << 1) + 0x70c0) = 0;
        v43 = (struct s_141467740_48 *)a1->f0x38_64;
    }
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint64_u *)local_178 = a1->f0x28_64;
    *(ptr_u *)&local_178[8] = v43;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(v2->f0x12a8_64, 8, local_178, 0, 0, 0, 0);
    sub_142494a40(*(uint64_u *)&g_148767730);
    sub_1454793f0(*(uint64_u *)&g_148767580, v4, *(uint8_t *)&g_148767588, 14);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v46 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
                sub_140037a50(v46, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v47 = (struct s_141467740_41 *)v4->f0x12748_64;
    if (v47 != NULL) {
        v48 = v47->f0xa_8;
        if ((v48 & 0xf) != 0) {
            if ((v48 & 1) != 0) {
                v49 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v49) {
                    v4->f0x1236c_8 = v49;
                    v50 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v49) {
                        v51 = v50 & 0xfffffffffff7ffff;
                    } else {
                        v51 = v50 | 0x80000;
                    }
                    v4->f0x12520_64 = v51;
                }
            }
            if ((v48 & 2) != 0) {
                v52 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v52) {
                    v4->f0x1236e_16 = v52;
                    v53 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v52) {
                        v54 = v53 & 0xffffffffffefffff;
                    } else {
                        v54 = v53 | 0x100000;
                    }
                    v4->f0x12520_64 = v54;
                }
            }
            if ((v48 & 8) != 0) {
                v55 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v55) {
                    v4->f0x12368_32 = v55;
                    v56 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v55) {
                        v57 = v56 & 0xfffffffffdffffff;
                    } else {
                        v57 = v56 | 0x2000000;
                    }
                    v4->f0x12520_64 = v57;
                }
            }
            if ((v48 & 4) != 0) {
                v58 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v58) {
                    v4->f0x12378_16 = v58;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v59 == 1) {
        *(uint8_t *)v59 = 0;
    }
    return;
}

void sub_1414681a0(struct s_1414681a0_0 *a1, struct s_1414681a0_1 *a2, uint8_t a3)
{
    struct s_1414681a0_33 *v1;
    struct s_1414681a0_34 *v2;
    struct s_1414681a0_35 *v3, *v13;
    uint8_t v4, v9, v55, v95, v100, v124;
    uint32_t v5, v6, v10, v11, v48, v56, v57, v58, v59, v98, v125, v126, v127, v129;
    int32_t v7, v8, v101;
    uint64_t v12, v14, v16, v17, v18, v24, v28, v30, v33, v35, v42, v47, v49, v50, v62, v63, v64, v70,
        v75, v77, v80, v82, v89, v97, v99, v102, v107, v109, v110, v114, v115, v116, v122, v133, v135,
        v138, v140, v147;
    struct s_1414681a0_39 *v15;
    struct s_1414681a0_41 *v19, *v23, *v26, *v29, *v46, *v61, *v65, *v69, *v73, *v76, *v93, *v108, *v111,
        *v113, *v117, *v121, *v131, *v134;
    struct s_1414681a0_42 *v20, *v45;
    uint16_t v21, v22, v25, v60, v67, v68, v72, v106, v112, v119, v120, v130;
    struct s_1414681a0_45 *v27;
    struct s_1414681a0_47 *v31, *v32, *v78, *v79, *v136, *v137;
    void *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v44, *v81, *v83, *v84, *v85, *v86, *v87, *v88,
        *v90, *v91, *v139, *v141, *v142, *v143, *v144, *v145, *v146, *v148, *v149;
    struct s_1414681a0_50 *v51;
    struct s_1414681a0_51 *v52;
    struct s_1414681a0_52 *v53;
    struct s_1414681a0_53 *v54;
    struct s_1414681a0_56 *v66, *v92;
    uint128_t v71, v96;
    struct s_1414681a0_60 *v74;
    struct s_1414681a0_64 *v94;
    struct s_1414681a0_68 *v103;
    struct s_1414681a0_69 *v104;
    struct s_1414681a0_71 *v105;
    struct s_1414681a0_76 *v118;
    struct s_1414681a0_78 *v123;
    struct s_1414681a0_79 *v128;
    struct s_1414681a0_81 *v132;
    uint8_t local_18c[36];
    uint8_t local_168[224];

    v1 = *(ptr_u *)g_1487675c0;
    *(ptr_u *)&local_18c[28] = a2;
    v2 = *(ptr_u *)g_148767660;
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[120] = 0x3f80000000000000;
    *(uint64_u *)&local_168[128] = 0x3f800000;
    *(uint32_u *)&local_168[136] = 0;
    *(uint64_u *)&local_168[160] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint64_u *)&local_168[72] = a2->f0x178_64;
    v3 = (struct s_1414681a0_35 *)a1->f0x8_64;
    v4 = (a1->f0x12_8 >> 1) & 0xf;
    v5 = lshr32((uint32_t)v3->f0x38_16, v4);
    v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
    v7 = v5 + (v5 == 0);
    v8 = v6 + (v6 == 0);
    v9 = *(uint8_t *)&g_147b95770 | a3;
    *(uint64_u *)&local_168[48] = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(float_u *)&local_168[56] = (float)v7;
    *(float_u *)&local_168[60] = (float)v8;
    v10 = *(uint32_u *)&g_14693f660;
    *(uint32_u *)&local_168[140] = 0;
    v11 = (uint32_t)v9 & 1;
    *(uint32_u *)&local_168[144] = v11;
    *(uint32_u *)&local_18c[16] = v11;
    *(uint32_u *)&local_168[148] = v10;
    *(uint32_u *)&local_168[152] = a2->f0x274_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint16_u *)&g_14876758c;
        v13 = (struct s_1414681a0_35 *)a1->f0x8_64;
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = *(ptr_u *)v14;
        if (v13 == NULL) {
            v16 = 0;
        } else {
            v16 = v13->f0x28_64;
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v12 = *(uint16_u *)&g_14876758c;
        v15 = *(ptr_u *)v14;
        v16 = v3->f0x28_64;
    }
    if ((uint16_t)v12 != 0) {
        v17 = (uint32_t)(uint16_t)v12 >> 2;
        v18 = (uint64_t)v15 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v15, v12, 0);
            *(uint16_u *)((void *)v15 + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v14;
    *(uint16_u *)&local_18c[12] = v2->f0x16_16;
    *(uint32_u *)&local_18c[8] = v2->f0x12_32;
    v20 = (struct s_1414681a0_42 *)v2->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v21 = *(uint16_u *)&local_18c[12];
        *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
        *(uint16_u *)&local_18c[4] = v21;
        sub_144dbce00(v19, 1, v20, local_18c, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14876759e;
    if (v22 != 0) {
        v23 = *(ptr_u *)v14;
        v24 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v2) {
            *(ptr_u *)v24 = v2;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_1487674f0;
    if (v25 != 0) {
        v26 = *(ptr_u *)v14;
        sub_144da8e20(v26, v25, sub_144e3d460(v26, v25, local_168, 240));
        *(uint16_u *)((void *)v26 + ((uint64_t)((uint32_t)v25 >> 2) << 1) + 0x70c0) = 0;
    }
    v27 = *(ptr_u *)&g_148767580;
    v28 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v14;
    v30 = v27->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27->f0xc68_64 + (v28 << 2)) >> 15) & 0x1ff) * 24;
    v29->f0x12298_64 = v30 + 384;
    v31 = *(ptr_u *)(v27->f0xc60_64 + ((uint64_t)*(uint8_t *)(v30 + 389) << 3));
    v32 = (struct s_1414681a0_47 *)v29->f0x10_64;
    if (v32 != v31) {
        if (v31 == NULL || v32 == NULL) {
            v33 = 0x700002f0ff;
        } else {
            v34 = (void *)v32->f0xe8_64;
            if (v34 == NULL) {
                v35 = 4113;
            } else {
                v36 = (void *)v31->f0xe8_64;
                if (v36 == NULL) {
                    v35 = 4113;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v35 = 4113;
                } else if (v31->f0x108_8 != v32->f0x108_8) {
                    v35 = 4113;
                } else {
                    v35 = 0;
                }
            }
            v37 = (void *)v32->f0xf0_64;
            if (v37 == NULL) {
                v35 = v35 | 0x2022;
            } else {
                v38 = (void *)v31->f0xf0_64;
                if (v38 == NULL) {
                    v35 = v35 | 0x2022;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                    v35 = v35 | 0x2022;
                } else if (v31->f0x109_8 != v32->f0x109_8) {
                    v35 = v35 | 0x2022;
                }
            }
            v39 = (void *)v32->f0xf8_64;
            if (v39 == NULL) {
                v35 = v35 | 0x4044;
            } else {
                v40 = (void *)v31->f0xf8_64;
                if (v40 == NULL) {
                    v35 = v35 | 0x4044;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                    v35 = v35 | 0x4044;
                } else if (v31->f0x10a_8 != v32->f0x10a_8) {
                    v35 = v35 | 0x4044;
                }
            }
            v41 = (void *)v32->f0x100_64;
            if (v41 == NULL) {
                v42 = v35 | 0x8088;
                v33 = v42 | 0x20000;
            } else {
                v43 = (void *)v31->f0x100_64;
                if (v43 == NULL) {
                    v35 = v35 | 0x8088;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v35 = v35 | 0x8088;
                } else if (v31->f0x10b_8 != v32->f0x10b_8) {
                    v35 = v35 | 0x8088;
                }
                v33 = v35 | 0x20000;
            }
        }
        v29->f0x10_64 = (uint64_t)v31;
        v29->f0x20_64 = v29->f0x20_64 | v33;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v14;
    }
    v29->f0x121a4_8 = 1;
    sub_140056a20(v29, (uint32_t)(v7 + 15) >> 4, (uint32_t)(v8 + 15) >> 4, 1);
    if ((*(uint32_u *)v29->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v29) != 0) {
            v44 = (void *)v29->f0x12198_64;
            while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
                sub_140037a50(v44, 0, 1);
            }
            sub_140056cb0(v29, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = (struct s_1414681a0_42 *)v2->f0x8_64;
    v46 = *(ptr_u *)v14;
    if ((v45->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v45->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
        v46->f0x121a4_8 = 1;
        *(uint32_u *)local_18c = 0xffffffff;
        *(uint16_u *)&local_18c[4] = 0xffff;
        v47 = (uint64_t)local_18c;
    } else {
        if ((uint16_t)(v45->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
        *(uint16_u *)&local_18c[4] = v2->f0x16_16;
        *(uint32_u *)local_18c = v2->f0x12_32;
        v46->f0x121a4_8 = 1;
        v47 = (uint64_t)local_18c;
    }
    sub_144dbce00(v46, 0, v45, v47, 259);
L_b61:
    v48 = *(uint32_u *)&g_148767710;
    *(uint64_u *)&local_18c[20] = v48;
    if (v48 >= 2) {
        v49 = 1;
        do {
            v50 = v49 << 3;
            v51 = *(ptr_u *)(g_1487675b8 + v50);
            v52 = *(ptr_u *)(g_1487675c0 + v50);
            v53 = *(ptr_u *)(g_148767660 + v50);
            v54 = (struct s_1414681a0_53 *)v51->f0x8_64;
            v55 = (v51->f0x12_8 >> 1) & 0xf;
            v56 = lshr32((uint32_t)v54->f0x38_16, v55);
            v57 = lshr32((uint32_t)v54->f0x3a_16, v55);
            v58 = v56 + (v56 == 0);
            v59 = v57 + (v57 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v54 = (struct s_1414681a0_53 *)v51->f0x8_64;
            }
            v60 = *(uint16_u *)&g_14876758c;
            if (v60 != 0) {
                v61 = *(ptr_u *)v14;
                v62 = v54->f0x28_64;
                v63 = (uint32_t)v60 >> 2;
                v64 = (uint64_t)v61 + (v63 << 3) + 64;
                if (*(uint64_u *)v64 != v62) {
                    *(uint64_u *)v64 = v62;
                    v61->f0x20_64 = v61->f0x20_64 | ((uint64_t)1 << ((uint8_t)v60 & 3));
                    sub_144d9dcb0(v61, v60, 0);
                    *(uint16_u *)((void *)v61 + (v63 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v65 = *(ptr_u *)v14;
            *(uint16_u *)&local_18c[12] = v53->f0x16_16;
            *(uint32_u *)&local_18c[8] = v53->f0x12_32;
            v66 = (struct s_1414681a0_56 *)v53->f0x8_64;
            if (v66 != NULL && (uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v65->f0x121a4_8 = 1;
                v67 = *(uint16_u *)&local_18c[12];
                *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
                *(uint16_u *)&local_18c[4] = v67;
                sub_144dbce00(v65, 1, v66, local_18c, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = *(uint16_u *)&g_14876759e;
            if (v68 != 0) {
                v69 = *(ptr_u *)v14;
                v70 = (uint64_t)v69 + ((uint64_t)((uint32_t)v68 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v70 != (uint64_t)v53) {
                    *(ptr_u *)v70 = v53;
                    v69->f0x20_64 = v69->f0x20_64 | ((uint64_t)16 << ((uint8_t)v68 & 3));
                }
            }
            v71 = v_sitof32x4(insert128(insert128(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v52->f0x8_64 + 56), (uint64_t)(((uint32_t)v52->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))), v58, 64, 32), v59, 96, 32));
            *(uint128_t *)&local_168[48] = v71;
            *(uint64_u *)&local_168[32] = 0;
            *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v72 = *(uint16_u *)&g_1487674f0;
            if (v72 != 0) {
                v73 = *(ptr_u *)v14;
                sub_144da8e20(v73, v72, sub_144e3d460(v73, v72, local_168, 240));
                *(uint16_u *)((void *)v73 + ((uint64_t)((uint32_t)v72 >> 2) << 1) + 0x70c0) = 0;
            }
            v74 = *(ptr_u *)&g_148767580;
            v75 = *(uint8_t *)&g_148767588;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v76 = *(ptr_u *)v14;
            v77 = v74->f0xc70_64 + (uint64_t)((*(uint32_u *)(v74->f0xc68_64 + (v75 << 2)) >> 15) & 0x1ff) * 24;
            v76->f0x12298_64 = v77 + 408;
            v78 = *(ptr_u *)(v74->f0xc60_64 + ((uint64_t)*(uint8_t *)(v77 + 413) << 3));
            v79 = (struct s_1414681a0_47 *)v76->f0x10_64;
            if (v79 != v78) {
                if (v78 == NULL || v79 == NULL) {
                    v80 = 0x700002f0ff;
                } else {
                    v81 = (void *)v79->f0xe8_64;
                    if (v81 == NULL) {
                        v82 = 4113;
                    } else {
                        v83 = (void *)v78->f0xe8_64;
                        if (v83 == NULL) {
                            v82 = 4113;
                        } else if (*(uint64_u *)v81 != *(uint64_u *)v83) {
                            v82 = 4113;
                        } else if (v78->f0x108_8 != v79->f0x108_8) {
                            v82 = 4113;
                        } else {
                            v82 = 0;
                        }
                    }
                    v84 = (void *)v79->f0xf0_64;
                    if (v84 == NULL) {
                        v82 = v82 | 0x2022;
                    } else {
                        v85 = (void *)v78->f0xf0_64;
                        if (v85 == NULL) {
                            v82 = v82 | 0x2022;
                        } else if (*(uint64_u *)v84 != *(uint64_u *)v85) {
                            v82 = v82 | 0x2022;
                        } else if (v78->f0x109_8 != v79->f0x109_8) {
                            v82 = v82 | 0x2022;
                        }
                    }
                    v86 = (void *)v79->f0xf8_64;
                    if (v86 == NULL) {
                        v82 = v82 | 0x4044;
                    } else {
                        v87 = (void *)v78->f0xf8_64;
                        if (v87 == NULL) {
                            v82 = v82 | 0x4044;
                        } else if (*(uint64_u *)v86 != *(uint64_u *)v87) {
                            v82 = v82 | 0x4044;
                        } else if (v78->f0x10a_8 != v79->f0x10a_8) {
                            v82 = v82 | 0x4044;
                        }
                    }
                    v88 = (void *)v79->f0x100_64;
                    if (v88 == NULL) {
                        v89 = v82 | 0x8088;
                        v80 = v89 | 0x20000;
                    } else {
                        v90 = (void *)v78->f0x100_64;
                        if (v90 == NULL) {
                            v82 = v82 | 0x8088;
                        } else if (*(uint64_u *)v88 != *(uint64_u *)v90) {
                            v82 = v82 | 0x8088;
                        } else if (v78->f0x10b_8 != v79->f0x10b_8) {
                            v82 = v82 | 0x8088;
                        }
                        v80 = v82 | 0x20000;
                    }
                }
                v76->f0x10_64 = (uint64_t)v78;
                v76->f0x20_64 = v76->f0x20_64 | v80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v76 = *(ptr_u *)v14;
            }
            v76->f0x121a4_8 = 1;
            sub_140056a20(v76, (v58 + 15) >> 4, (v59 + 15) >> 4, 1);
            if ((*(uint32_u *)v76->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v76) != 0) {
                    v91 = (void *)v76->f0x12198_64;
                    while ((*(uint32_u *)v91 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v91, 0, 1);
                    }
                    sub_140056cb0(v76, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v92 = (struct s_1414681a0_56 *)v53->f0x8_64;
            v93 = *(ptr_u *)v14;
            if ((v92->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v92->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b122;
                v93->f0x121a4_8 = 1;
                *(uint32_u *)local_18c = 0xffffffff;
                *(uint16_u *)&local_18c[4] = 0xffff;
            } else {
                if ((uint16_t)(v92->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b122;
                *(uint16_u *)&local_18c[4] = v53->f0x16_16;
                *(uint32_u *)local_18c = v53->f0x12_32;
                v93->f0x121a4_8 = 1;
            }
            sub_144dbce00(v93, 0, v92, local_18c, 259);
        continue_b122:
            v49 = v49 + 1;
        } while (v49 != *(uint64_u *)&local_18c[20]);
    }
    v94 = *(ptr_u *)(g_1487675c0 + ((uint64_t)((uint32_t)*(uint64_u *)&local_18c[20] - 1) << 3));
    v95 = v94->f0x12_8;
    v96 = *(uint32_u *)(v94->f0x8_64 + 56);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v98 = *(uint32_u *)v97;
    if (((uint8_t)v98 & 6) != 0) {
        v99 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v100 = *(uint32_u *)v97;
        } else {
            v100 = v98;
        }
        if ((v100 & 0x20) == 0) {
            v99 = 88;
        } else {
            v99 = 92;
        }
    }
    v101 = *(uint32_u *)(g_14a210cb8 + v99);
    v102 = (int64_t)v101 << 3;
    v103 = *(ptr_u *)(g_1487674f8 + v102);
    v104 = *(ptr_u *)(g_148767508 + v102);
    v105 = *(ptr_u *)(*(uint64_u *)(g_1487674f8 + ((uint64_t)(v101 == 0) << 3)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v106 = *(uint16_u *)&g_148767598;
    if (v105 == NULL) {
        v107 = 0;
    } else {
        v107 = v105->f0x28_64;
    }
    if (v106 != 0) {
        v108 = *(ptr_u *)v14;
        v109 = (uint32_t)v106 >> 2;
        v110 = (uint64_t)v108 + (v109 << 3) + 64;
        if (*(uint64_u *)v110 != v107) {
            *(uint64_u *)v110 = v107;
            v108->f0x20_64 = v108->f0x20_64 | ((uint64_t)1 << ((uint8_t)v106 & 3));
            sub_144d9dcb0(v108, v106, 0);
            *(uint16_u *)((void *)v108 + (v109 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v111 = *(ptr_u *)v14;
        v111->f0x121a4_8 = 1;
        *(uint32_u *)local_18c = 0xffffffff;
        *(uint16_u *)&local_18c[4] = 0xffff;
        sub_144dbce00(v111, 0, v105, local_18c, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(uint16_u *)&g_14876758c;
    if (v112 != 0) {
        v113 = *(ptr_u *)v14;
        v114 = (uint32_t)v112 >> 2;
        v115 = *(uint64_u *)(v94->f0x8_64 + 40);
        v116 = (uint64_t)v113 + (v114 << 3) + 64;
        if (*(uint64_u *)v116 != v115) {
            *(uint64_u *)v116 = v115;
            v113->f0x20_64 = v113->f0x20_64 | ((uint64_t)1 << ((uint8_t)v112 & 3));
            sub_144d9dcb0(v113, v112, 0);
            *(uint16_u *)((void *)v113 + (v114 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(ptr_u *)v14;
    *(uint16_u *)&local_18c[12] = v104->f0x16_16;
    *(uint32_u *)&local_18c[8] = v104->f0x12_32;
    v118 = (struct s_1414681a0_76 *)v104->f0x8_64;
    if (v118 != NULL && (uint16_t)(v118->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v117->f0x121a4_8 = 1;
        v119 = *(uint16_u *)&local_18c[12];
        *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
        *(uint16_u *)&local_18c[4] = v119;
        sub_144dbce00(v117, 1, v118, local_18c, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = *(uint16_u *)&g_14876759e;
    if (v120 != 0) {
        v121 = *(ptr_u *)v14;
        v122 = (uint64_t)v121 + ((uint64_t)((uint32_t)v120 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v122 != (uint64_t)v104) {
            *(ptr_u *)v122 = v104;
            v121->f0x20_64 = v121->f0x20_64 | ((uint64_t)16 << ((uint8_t)v120 & 3));
        }
    }
    v123 = (struct s_1414681a0_78 *)v103->f0x8_64;
    v124 = (v103->f0x12_8 >> 1) & 0xf;
    v125 = lshr32((uint32_t)v123->f0x3a_16, v124);
    v126 = lshr32((uint32_t)v123->f0x38_16, v124);
    v127 = *(uint32_u *)&local_18c[16];
    v128 = *(ptr_u *)&local_18c[28];
    *(uint128_t *)&local_168[48] = v_sitof32x4(insert128(insert128(pshufb(v_umax16x8(v_lshr16x8(v96, (uint64_t)(((uint32_t)v95 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)), u128(0x8080030280800100, 0x8080030280800100)), v126 + (v126 == 0), 0, 32), v125 + (v125 == 0), 32, 32));
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    v129 = *(uint32_u *)&g_14693f660;
    *(uint32_u *)&local_168[140] = 1;
    *(uint32_u *)&local_168[144] = v127;
    *(uint32_u *)&local_168[148] = v129;
    *(uint32_u *)&local_168[152] = v128->f0x274_32;
    *(uint32_u *)&local_168[192] = v128->f0x11e3c_8;
    *(uint32_u *)&local_168[196] = v128->f0x11e40_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v130 = *(uint16_u *)&g_1487674f0;
    if (v130 != 0) {
        v131 = *(ptr_u *)v14;
        sub_144da8e20(v131, v130, sub_144e3d460(v131, v130, local_168, 240));
        *(uint16_u *)((void *)v131 + ((uint64_t)((uint32_t)v130 >> 2) << 1) + 0x70c0) = 0;
    }
    v132 = *(ptr_u *)&g_148767580;
    v133 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v134 = *(ptr_u *)v14;
    v135 = v132->f0xc70_64 + (uint64_t)((*(uint32_u *)(v132->f0xc68_64 + (v133 << 2)) >> 15) & 0x1ff) * 24;
    v134->f0x12298_64 = v135 + 408;
    v136 = *(ptr_u *)(v132->f0xc60_64 + ((uint64_t)*(uint8_t *)(v135 + 413) << 3));
    v137 = (struct s_1414681a0_47 *)v134->f0x10_64;
    if (v137 != v136) {
        if (v136 == NULL || v137 == NULL) {
            v138 = 0x700002f0ff;
        } else {
            v139 = (void *)v137->f0xe8_64;
            if (v139 == NULL) {
                v140 = 4113;
            } else {
                v141 = (void *)v136->f0xe8_64;
                if (v141 == NULL) {
                    v140 = 4113;
                } else if (*(uint64_u *)v139 != *(uint64_u *)v141) {
                    v140 = 4113;
                } else if (v136->f0x108_8 != v137->f0x108_8) {
                    v140 = 4113;
                } else {
                    v140 = 0;
                }
            }
            v142 = (void *)v137->f0xf0_64;
            if (v142 == NULL) {
                v140 = v140 | 0x2022;
            } else {
                v143 = (void *)v136->f0xf0_64;
                if (v143 == NULL) {
                    v140 = v140 | 0x2022;
                } else if (*(uint64_u *)v142 != *(uint64_u *)v143) {
                    v140 = v140 | 0x2022;
                } else if (v136->f0x109_8 != v137->f0x109_8) {
                    v140 = v140 | 0x2022;
                }
            }
            v144 = (void *)v137->f0xf8_64;
            if (v144 == NULL) {
                v140 = v140 | 0x4044;
            } else {
                v145 = (void *)v136->f0xf8_64;
                if (v145 == NULL) {
                    v140 = v140 | 0x4044;
                } else if (*(uint64_u *)v144 != *(uint64_u *)v145) {
                    v140 = v140 | 0x4044;
                } else if (v136->f0x10a_8 != v137->f0x10a_8) {
                    v140 = v140 | 0x4044;
                }
            }
            v146 = (void *)v137->f0x100_64;
            if (v146 == NULL) {
                v147 = v140 | 0x8088;
                v138 = v147 | 0x20000;
            } else {
                v148 = (void *)v136->f0x100_64;
                if (v148 == NULL) {
                    v140 = v140 | 0x8088;
                } else if (*(uint64_u *)v146 != *(uint64_u *)v148) {
                    v140 = v140 | 0x8088;
                } else if (v136->f0x10b_8 != v137->f0x10b_8) {
                    v140 = v140 | 0x8088;
                }
                v138 = v140 | 0x20000;
            }
        }
        v134->f0x10_64 = (uint64_t)v136;
        v134->f0x20_64 = v134->f0x20_64 | v138;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v134 = *(ptr_u *)v14;
    }
    v134->f0x121a4_8 = 1;
    sub_140056a20(v134, 1, 1, 1);
    if ((*(uint32_u *)v134->f0x12198_64 & 0xc000000) != 0) {
        *(uint8_t *)&g_147b95770 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v134) == 0) {
        *(uint8_t *)&g_147b95770 = 0;
        return;
    }
    v149 = (void *)v134->f0x12198_64;
    while ((*(uint32_u *)v149 & 0xe000000) != 0x2000000) {
        sub_140037a50(v149, 0, 1);
    }
    sub_140056cb0(v134, __noarg, __noarg);
    *(uint8_t *)&g_147b95770 = 0;
    return;
}

void sub_141469390(struct s_141469390_0 *a1, uint64_t a2, struct s_141469390_2 *a3)
{
    struct s_141469390_33 *v1;
    uint32_t v2, v102;
    void *v3, *v24, *v25, *v27, *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v41, *v90, *v92, *v93,
        *v94, *v95, *v96, *v97, *v99, *v100, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v154;
    struct s_141469390_35 *v4;
    struct s_141469390_36 *v5;
    struct s_141469390_37 *v6, *v10, *v15, *v19, *v26, *v43, *v50, *v56, *v64, *v66, *v72, *v76, *v81,
        *v85, *v108, *v112, *v118, *v122, *v126, *v130, *v134, *v138, *v141, *v156, *v159;
    struct s_141469390_38 *v7;
    uint16_t v8, v12, v14, v18, v42, v48, v53, v65, v71, v75, v80, v110, v111, v115, v121, v125, v132,
        v133, v137;
    struct s_141469390_40 *v9;
    struct s_141469390_41 *v11;
    uint8_t v13, v61, v62, v63;
    uint64_t v16, v17, v20, v21, v23, v30, v32, v39, v44, v45, v46, v49, v51, v52, v55, v57, v58, v67,
        v68, v69, v73, v74, v77, v78, v83, v86, v89, v91, v98, v113, v114, v117, v119, v120, v123, v124,
        v127, v128, v135, v136, v140, v142, v153;
    struct s_141469390_44 *v22;
    struct s_141469390_46 *v28, *v29, *v87, *v88, *v143, *v144;
    struct s_141469390_51 *v47;
    struct s_141469390_53 *v54;
    struct s_141469390_55 *v59;
    struct s_141469390_56 *v60;
    struct s_141469390_58 *v70;
    uint128_t v79, v101, v103, v105, v106;
    struct s_141469390_63 *v82;
    bool v84;
    v256_t v104;
    struct s_141469390_67 *v107;
    struct s_141469390_68 *v109;
    struct s_141469390_71 *v116;
    struct s_141469390_77 *v129;
    struct s_141469390_78 *v131;
    struct s_141469390_81 *v139;
    struct s_141469390_85 *v155;
    struct s_141469390_86 *v157;
    struct s_141469390_88 *v158;
    struct s_141469390_89 *v160;
    uint8_t local_178[48];
    uint8_t local_148[224];

    v1 = *(ptr_u *)&g_148767518;
    *(uint64_u *)&local_178[40] = a2;
    *(ptr_u *)&local_178[32] = a1;
    v2 = a1->f0x38_32;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_178[24] = v1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_148767558;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)&local_178[4] = v4->f0x16_16;
    v6 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint32_u *)local_178 = v4->f0x12_32;
    v7 = (struct s_141469390_38 *)v4->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v8 = *(uint16_u *)&local_178[4];
        *(uint32_u *)local_148 = *(uint32_u *)local_178;
        *(uint16_u *)&local_148[4] = v8;
        sub_144dbce00(v6, 1, v7, local_148, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_148767568;
    v10 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[4] = v9->f0x16_16;
    *(uint32_u *)local_178 = v9->f0x12_32;
    v11 = (struct s_141469390_41 *)v9->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10->f0x121a4_8 = 1;
        v12 = *(uint16_u *)&local_178[4];
        *(uint32_u *)local_148 = *(uint32_u *)local_178;
        *(uint16_u *)&local_148[4] = v12;
        sub_144dbce00(v10, 1, v11, local_148, 261);
    }
    v13 = a3->f0x110_8;
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[124] = 0x3f8000003f800000;
    *(uint64_u *)&local_148[132] = 0;
    *(uint64_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint64_u *)&local_148[72] = a3->f0x178_64;
    *(uint32_u *)&local_148[120] = a3->f0x190_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_1487675a6;
    if (v14 != 0) {
        v15 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v16 = *(uint64_u *)&g_148767558;
        v17 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_1487675a8;
    if (v18 != 0) {
        v19 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v20 = *(uint64_u *)&g_148767568;
        v21 = (uint64_t)v19 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v22 = *(ptr_u *)&g_148767580;
    v23 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (void *)v22->f0xc68_64;
    v25 = (void *)v22->f0xc70_64;
    v26 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint64_u *)&local_178[16] = 0x700002f0ff;
    v27 = v25 + (uint64_t)(((*(uint32_u *)(v24 + (v23 << 2)) >> 15) & 0x1ff) + (v13 != 0 ? (uint32_t)20 : 7)) * 24;
    v26->f0x12298_64 = (uint64_t)v27;
    v28 = *(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 5) << 3));
    v29 = (struct s_141469390_46 *)v26->f0x10_64;
    if (v29 != v28) {
        if (v28 == NULL || v29 == NULL) {
            v30 = 0x700002f0ff;
        } else {
            v31 = (void *)v29->f0xe8_64;
            if (v31 == NULL) {
                v32 = 4113;
            } else {
                v33 = (void *)v28->f0xe8_64;
                if (v33 == NULL) {
                    v32 = 4113;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v32 = 4113;
                } else if (v28->f0x108_8 != v29->f0x108_8) {
                    v32 = 4113;
                } else {
                    v32 = 0;
                }
            }
            v34 = (void *)v29->f0xf0_64;
            if (v34 == NULL) {
                v32 = v32 | 0x2022;
            } else {
                v35 = (void *)v28->f0xf0_64;
                if (v35 == NULL) {
                    v32 = v32 | 0x2022;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v32 = v32 | 0x2022;
                } else if (v28->f0x109_8 != v29->f0x109_8) {
                    v32 = v32 | 0x2022;
                }
            }
            v36 = (void *)v29->f0xf8_64;
            if (v36 == NULL) {
                v32 = v32 | 0x4044;
            } else {
                v37 = (void *)v28->f0xf8_64;
                if (v37 == NULL) {
                    v32 = v32 | 0x4044;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v32 = v32 | 0x4044;
                } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                    v32 = v32 | 0x4044;
                }
            }
            v38 = (void *)v29->f0x100_64;
            if (v38 == NULL) {
                v39 = v32 | 0x8088;
                v30 = v39 | 0x20000;
            } else {
                v40 = (void *)v28->f0x100_64;
                if (v40 == NULL) {
                    v32 = v32 | 0x8088;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v32 = v32 | 0x8088;
                } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                    v32 = v32 | 0x8088;
                }
                v30 = v32 | 0x20000;
            }
        }
        v26->f0x10_64 = (uint64_t)v28;
        v26->f0x20_64 = v26->f0x20_64 | v30;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v26->f0x121a4_8 = 1;
    sub_140056a20(v26, 1, 1, 1);
    if ((*(uint32_u *)v26->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v26) != 0) {
            v41 = (void *)v26->f0x12198_64;
            while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                sub_140037a50(v41, 0, 1);
            }
            sub_140056cb0(v26, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_14876758c;
    if (v42 != 0) {
        v43 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v44 = (uint32_t)v42 >> 2;
        v45 = *(uint64_u *)(*(uint64_u *)&local_178[32] + 40);
        v46 = (uint64_t)v43 + (v44 << 3) + 64;
        if (*(uint64_u *)v46 != v45) {
            *(uint64_u *)v46 = v45;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v43, v42, 0);
            *(uint16_u *)((void *)v43 + (v44 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = *(ptr_u *)&local_178[40];
    if (v47 == NULL) {
        v47 = *(ptr_u *)&g_14a958670;
    }
    v48 = *(uint16_u *)&g_14876758a;
    if (v47 == NULL) {
        v49 = 0;
    } else {
        v49 = v47->f0x28_64;
    }
    if (v48 != 0) {
        v50 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v51 = (uint32_t)v48 >> 2;
        v52 = (uint64_t)v50 + (v51 << 3) + 64;
        if (*(uint64_u *)v52 != v49) {
            *(uint64_u *)v52 = v49;
            v50->f0x20_64 = v50->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
            sub_144d9dcb0(v50, v48, 0);
            *(uint16_u *)((void *)v50 + (v51 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint16_u *)&g_148767594;
    v54 = *(ptr_u *)&local_178[24];
    if (v54 == NULL) {
        v55 = 0;
    } else {
        v55 = v54->f0x28_64;
    }
    if (v53 != 0) {
        v56 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v57 = (uint32_t)v53 >> 2;
        v58 = (uint64_t)v56 + (v57 << 3) + 64;
        if (*(uint64_u *)v58 != v55) {
            *(uint64_u *)v58 = v55;
            v56->f0x20_64 = v56->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
            sub_144d9dcb0(v56, v53, 0);
            *(uint16_u *)((void *)v56 + (v57 << 1) + 0x6200) = 0;
        }
    }
    v59 = *(ptr_u *)(*(uint64_u *)&g_148d59c50 + 8);
    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v61 = v60->f0x8_8;
    if (v59 == NULL) {
        v62 = v61;
        v63 = 0;
    } else {
        if (v61 == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v64 = (struct s_141469390_37 *)v5->f0x12a8_64;
            v64->f0x121a4_8 = 1;
            *(uint32_u *)local_178 = 0xffffffff;
            *(uint16_u *)&local_178[4] = 0xffff;
            sub_144dbce00(v64, 0, v59, local_178, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = *(uint16_u *)&g_1487675ba;
        if (v65 != 0) {
            v66 = (struct s_141469390_37 *)v5->f0x12a8_64;
            v67 = v59->f0x28_64;
            v68 = (uint32_t)v65 >> 2;
            v69 = (uint64_t)v66 + (v68 << 3) + 64;
            if (*(uint64_u *)v69 != v67) {
                *(uint64_u *)v69 = v67;
                v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                sub_144d9dcb0(v66, v65, 0);
                *(uint16_u *)((void *)v66 + (v68 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_148[160] = v_sitof32x4(v_zext16to32x4((uint64_t)v59->f0x38_32));
        v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v62 = v70->f0x8_8;
        v63 = v13;
    }
    if (v62 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v71 = *(uint16_u *)&g_1487675a6;
    if (v71 != 0) {
        v72 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v73 = *(uint64_u *)&g_148767558;
        v74 = (uint64_t)v72 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v74 != v73) {
            *(uint64_u *)v74 = v73;
            v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v75 = *(uint16_u *)&g_1487675a8;
    if (v75 != 0) {
        v76 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v77 = *(uint64_u *)&g_148767568;
        v78 = (uint64_t)v76 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v78 != v77) {
            *(uint64_u *)v78 = v77;
            v76->f0x20_64 = v76->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
        }
    }
    v79 = insert128(0, (uint64_t)v_sitof32x4(v_zext16to32x4((uint64_t)v2)), 64, 64);
    *(uint128_t *)&local_148[48] = v79;
    *(uint128_t *)&local_148[32] = *(uint128_t *)&g_147b957a0;
    *(uint32_u *)&local_148[156] = a3->f0xf8_32;
    *(float_u *)&local_148[168] = a3->f0x100_f32 + 1e-5f;
    *(uint32_u *)&local_148[180] = a3->f0xfc_32;
    *(uint32_u *)&local_148[172] = a3->f0x104_32;
    *(uint32_u *)&local_148[184] = a3->f0x108_32;
    *(uint32_u *)&local_148[176] = a3->f0x10c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = *(uint16_u *)&g_1487674f0;
    if (v80 != 0) {
        v81 = (struct s_141469390_37 *)v5->f0x12a8_64;
        sub_144da8e20(v81, v80, sub_144e3d460(v81, v80, local_148, 240));
        *(uint16_u *)((void *)v81 + ((uint64_t)((uint32_t)v80 >> 2) << 1) + 0x70c0) = 0;
    }
    v82 = *(ptr_u *)&g_148767580;
    v83 = *(uint8_t *)&g_148767588;
    v84 = v63 != 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v86 = v82->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v82->f0xc68_64 + (v83 << 2)) >> 15) & 0x1ff) + (v84 ? (uint32_t)18 : 8)) * 24;
    v85->f0x12298_64 = v86;
    v87 = *(ptr_u *)(v82->f0xc60_64 + ((uint64_t)*(uint8_t *)(v86 + 5) << 3));
    v88 = (struct s_141469390_46 *)v85->f0x10_64;
    if (v88 != v87) {
        if (v87 == NULL || v88 == NULL) {
            v89 = 0x700002f0ff;
        } else {
            v90 = (void *)v88->f0xe8_64;
            if (v90 == NULL) {
                v91 = 4113;
            } else {
                v92 = (void *)v87->f0xe8_64;
                if (v92 == NULL) {
                    v91 = 4113;
                } else if (*(uint64_u *)v90 != *(uint64_u *)v92) {
                    v91 = 4113;
                } else if (v87->f0x108_8 != v88->f0x108_8) {
                    v91 = 4113;
                } else {
                    v91 = 0;
                }
            }
            v93 = (void *)v88->f0xf0_64;
            if (v93 == NULL) {
                v91 = v91 | 0x2022;
            } else {
                v94 = (void *)v87->f0xf0_64;
                if (v94 == NULL) {
                    v91 = v91 | 0x2022;
                } else if (*(uint64_u *)v93 != *(uint64_u *)v94) {
                    v91 = v91 | 0x2022;
                } else if (v87->f0x109_8 != v88->f0x109_8) {
                    v91 = v91 | 0x2022;
                }
            }
            v95 = (void *)v88->f0xf8_64;
            if (v95 == NULL) {
                v91 = v91 | 0x4044;
            } else {
                v96 = (void *)v87->f0xf8_64;
                if (v96 == NULL) {
                    v91 = v91 | 0x4044;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v96) {
                    v91 = v91 | 0x4044;
                } else if (v87->f0x10a_8 != v88->f0x10a_8) {
                    v91 = v91 | 0x4044;
                }
            }
            v97 = (void *)v88->f0x100_64;
            if (v97 == NULL) {
                v98 = v91 | 0x8088;
                v89 = v98 | 0x20000;
            } else {
                v99 = (void *)v87->f0x100_64;
                if (v99 == NULL) {
                    v91 = v91 | 0x8088;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v99) {
                    v91 = v91 | 0x8088;
                } else if (v87->f0x10b_8 != v88->f0x10b_8) {
                    v91 = v91 | 0x8088;
                }
                v89 = v91 | 0x20000;
            }
        }
        v85->f0x10_64 = (uint64_t)v87;
        v85->f0x20_64 = v85->f0x20_64 | v89;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v85->f0x121a4_8 = 1;
    sub_140056a20(v85, ((uint32_t)(uint16_t)v2 + 15) >> 4, 1, 1);
    if ((*(uint32_u *)v85->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v85) != 0) {
            v100 = (void *)v85->f0x12198_64;
            while ((*(uint32_u *)v100 & 0xe000000) != 0x2000000) {
                sub_140037a50(v100, 0, 1);
            }
            sub_140056cb0(v85, __noarg, __noarg);
        }
    }
    *(uint128_t *)&local_148[32] = *(uint128_t *)&g_147b957a0;
    v101 = *(uint128_u *)((void *)a3 + 180);
    v102 = a3->f0xd4_32;
    v103 = v_shuffle32x4(v_shuffle64x2(v101, *(uint128_u *)((void *)a3 + 176), 0, 2), v101, 2, 0, 5, 7);
    v104 = *(v256_t *)&g_146163840;
    __unknown("unlifted vpermps mem=read",   a3,   trunc128_256(v104),   extract128_256(v104, 128),   &v105,   &v106);
    *(v256_u *)&local_148[84] = v_shuffle32x8(concat256_128(v105, v106), zext256_128(v103), 8, 9, 10, 3, 4, 5, 6, 7);
    *(uint32_u *)&local_148[116] = v102;
    *(uint128_t *)&local_148[48] = v79;
    *(uint64_u *)&local_148[64] = a3->f0x180_64;
    *(uint32_u *)&local_148[156] = a3->f0xf8_32;
    *(float_u *)&local_148[168] = a3->f0x100_f32 + 1e-5f;
    *(uint32_u *)&local_148[180] = a3->f0xfc_32;
    *(uint32_u *)&local_148[172] = a3->f0x104_32;
    *(uint32_u *)&local_148[184] = a3->f0x108_32;
    *(uint32_u *)&local_148[176] = a3->f0x10c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(ptr_u *)&g_148767708;
    v108 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[12] = v107->f0x16_16;
    *(uint32_u *)&local_178[8] = v107->f0x12_32;
    v109 = (struct s_141469390_68 *)v107->f0x8_64;
    if (v109 != NULL && (uint16_t)(v109->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v108->f0x121a4_8 = 1;
        v110 = *(uint16_u *)&local_178[12];
        *(uint32_u *)local_178 = *(uint32_u *)&local_178[8];
        *(uint16_u *)&local_178[4] = v110;
        sub_144dbce00(v108, 1, v109, local_178, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(uint16_u *)&g_1487675ac;
    if (v111 != 0) {
        v112 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v113 = *(uint64_u *)&g_148767708;
        v114 = (uint64_t)v112 + ((uint64_t)((uint32_t)v111 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v114 != v113) {
            *(uint64_u *)v114 = v113;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << ((uint8_t)v111 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = *(uint16_u *)&g_148767594;
    v116 = *(ptr_u *)&local_178[24];
    if (v116 == NULL) {
        v117 = 0;
    } else {
        v117 = v116->f0x28_64;
    }
    if (v115 != 0) {
        v118 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v119 = (uint32_t)v115 >> 2;
        v120 = (uint64_t)v118 + (v119 << 3) + 64;
        if (*(uint64_u *)v120 != v117) {
            *(uint64_u *)v120 = v117;
            v118->f0x20_64 = v118->f0x20_64 | ((uint64_t)1 << ((uint8_t)v115 & 3));
            sub_144d9dcb0(v118, v115, 0);
            *(uint16_u *)((void *)v118 + (v119 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = *(uint16_u *)&g_1487675a6;
    if (v121 != 0) {
        v122 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v123 = *(uint64_u *)&g_148767558;
        v124 = (uint64_t)v122 + ((uint64_t)((uint32_t)v121 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v124 != v123) {
            *(uint64_u *)v124 = v123;
            v122->f0x20_64 = v122->f0x20_64 | ((uint64_t)16 << ((uint8_t)v121 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v125 = *(uint16_u *)&g_1487675a8;
    if (v125 != 0) {
        v126 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v127 = *(uint64_u *)&g_148767568;
        v128 = (uint64_t)v126 + ((uint64_t)((uint32_t)v125 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v128 != v127) {
            *(uint64_u *)v128 = v127;
            v126->f0x20_64 = v126->f0x20_64 | ((uint64_t)16 << ((uint8_t)v125 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v129 = *(ptr_u *)&g_148767578;
    v130 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[12] = v129->f0x16_16;
    *(uint32_u *)&local_178[8] = v129->f0x12_32;
    v131 = (struct s_141469390_78 *)v129->f0x8_64;
    if (v131 != NULL && (uint16_t)(v131->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v130->f0x121a4_8 = 1;
        v132 = *(uint16_u *)&local_178[12];
        *(uint32_u *)local_178 = *(uint32_u *)&local_178[8];
        *(uint16_u *)&local_178[4] = v132;
        sub_144dbce00(v130, 1, v131, local_178, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v133 = *(uint16_u *)&g_14876759a;
    if (v133 != 0) {
        v134 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v135 = *(uint64_u *)&g_148767578;
        v136 = (uint64_t)v134 + ((uint64_t)((uint32_t)v133 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v136 != v135) {
            *(uint64_u *)v136 = v135;
            v134->f0x20_64 = v134->f0x20_64 | ((uint64_t)16 << ((uint8_t)v133 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v137 = *(uint16_u *)&g_1487674f0;
    if (v137 != 0) {
        v138 = (struct s_141469390_37 *)v5->f0x12a8_64;
        sub_144da8e20(v138, v137, sub_144e3d460(v138, v137, local_148, 240));
        *(uint16_u *)((void *)v138 + ((uint64_t)((uint32_t)v137 >> 2) << 1) + 0x70c0) = 0;
    }
    v139 = *(ptr_u *)&g_148767580;
    v140 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v141 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v142 = v139->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v139->f0xc68_64 + (v140 << 2)) >> 15) & 0x1ff) + (v84 ? (uint32_t)19 : 9)) * 24;
    v141->f0x12298_64 = v142;
    v143 = *(ptr_u *)(v139->f0xc60_64 + ((uint64_t)*(uint8_t *)(v142 + 5) << 3));
    v144 = (struct s_141469390_46 *)v141->f0x10_64;
    if (v144 != v143) {
        if (v143 != NULL && v144 != NULL) {
            v145 = (void *)v144->f0xe8_64;
            if (v145 == NULL) {
                *(uint64_u *)&local_178[16] = 4113;
            } else {
                v146 = (void *)v143->f0xe8_64;
                if (v146 == NULL) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else if (*(uint64_u *)v145 != *(uint64_u *)v146) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else if (v143->f0x108_8 != v144->f0x108_8) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else {
                    *(uint64_u *)&local_178[16] = 0;
                }
            }
            v147 = (void *)v144->f0xf0_64;
            if (v147 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
            } else {
                v148 = (void *)v143->f0xf0_64;
                if (v148 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                } else if (*(uint64_u *)v147 != *(uint64_u *)v148) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                } else if (v143->f0x109_8 != v144->f0x109_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                }
            }
            v149 = (void *)v144->f0xf8_64;
            if (v149 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
            } else {
                v150 = (void *)v143->f0xf8_64;
                if (v150 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                } else if (*(uint64_u *)v149 != *(uint64_u *)v150) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                } else if (v143->f0x10a_8 != v144->f0x10a_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                }
            }
            v151 = (void *)v144->f0x100_64;
            if (v151 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] + 0x20000;
            } else {
                v152 = (void *)v143->f0x100_64;
                if (v152 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                } else if (*(uint64_u *)v151 != *(uint64_u *)v152) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                } else if (v143->f0x10b_8 != v144->f0x10b_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                }
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] + 0x20000;
            }
        }
        v153 = *(uint64_u *)&local_178[16];
        v141->f0x10_64 = (uint64_t)v143;
        v141->f0x20_64 = v141->f0x20_64 | v153;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v141 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v141->f0x121a4_8 = 1;
    sub_140056a20(v141, 1, 1, 1);
    if ((*(uint32_u *)v141->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v141) != 0) {
            v154 = (void *)v141->f0x12198_64;
            while ((*(uint32_u *)v154 & 0xe000000) != 0x2000000) {
                sub_140037a50(v154, 0, 1);
            }
            sub_140056cb0(v141, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v155 = *(ptr_u *)&g_148767578;
    v156 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v157 = (struct s_141469390_86 *)v155->f0x8_64;
    if ((v157->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v157->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b218;
        v156->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
    } else {
        if ((uint16_t)(v157->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b218;
        *(uint16_u *)&local_178[4] = v155->f0x16_16;
        *(uint32_u *)local_178 = v155->f0x12_32;
        v156->f0x121a4_8 = 1;
    }
    sub_144dbce00(v156, 0, v157, local_178, 259);
L_b218:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v158 = *(ptr_u *)&g_148767708;
    v159 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v160 = (struct s_141469390_89 *)v158->f0x8_64;
    if ((v160->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v160->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v159->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
    } else {
        if ((uint16_t)(v160->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_178[4] = v158->f0x16_16;
        *(uint32_u *)local_178 = v158->f0x12_32;
        v159->f0x121a4_8 = 1;
    }
    sub_144dbce00(v159, 0, v160, local_178, 259);
    return;
}

void sub_14146a770(struct s_14146a770_0 *a1, struct s_14146a770_1 *a2, struct s_14146a770_2 *a3)
{
    uint8_t v1, v6, v51, v52, v99, v211;
    uint64_t v2, v16, v19, v20, v23, v25, v26, v40, v43, v44, v47, v48, v56, v57, v58, v63, v65, v68,
        v70, v77, v82, v86, v90, v92, v93, v94, v106, v107, v108, v112, v113, v114, v118, v119, v120,
        v124, v129, v136, v139, v140, v143, v144, v149, v151, v154, v156, v163, v175, v182, v184, v185,
        v188, v190, v191, v194, v195, v196, v202, v206, v209, v217, v219, v222, v224, v231, v236;
    struct s_14146a770_33 *v3;
    struct s_14146a770_34 *v4;
    struct s_14146a770_35 *v5, *v21;
    uint32_t v7, v8, v91, v100, v101, v102, v103, v203, v212, v213;
    int32_t v9, v10;
    struct s_14146a770_38 *v11;
    struct s_14146a770_40 *v12, *v18, *v24, *v27, *v31, *v35, *v39, *v42, *v46, *v53, *v55, *v61, *v64,
        *v81, *v84, *v88, *v105, *v109, *v115, *v121, *v126, *v131, *v135, *v138, *v142, *v147, *v150,
        *v167, *v169, *v172, *v183, *v189, *v193, *v197, *v201, *v205, *v208, *v215, *v218, *v235;
    void *v13, *v69, *v71, *v72, *v73, *v74, *v75, *v76, *v78, *v79, *v155, *v157, *v158, *v159, *v160,
        *v161, *v162, *v164, *v165, *v223, *v225, *v226, *v227, *v228, *v229, *v230, *v232, *v233;
    struct s_14146a770_42 *v14;
    uint16_t v15, v22, v29, v33, v37, v38, v41, v45, v54, v60, v104, v110, v116, v123, v128, v133, v134,
        v137, v141, v146, v181, v186, v192, v199, v200, v204, v207, v214;
    struct s_14146a770_39 *v17;
    struct s_14146a770_45 *v28, *v80;
    struct s_14146a770_47 *v30;
    struct s_14146a770_48 *v32;
    struct s_14146a770_50 *v34;
    struct s_14146a770_51 *v36;
    struct s_14146a770_56 *v49;
    struct s_14146a770_57 *v50;
    struct s_14146a770_59 *v59;
    struct s_14146a770_60 *v62;
    struct s_14146a770_62 *v66, *v67, *v152, *v153, *v220, *v221;
    struct s_14146a770_66 *v83;
    struct s_14146a770_67 *v85;
    struct s_14146a770_69 *v87;
    struct s_14146a770_70 *v89;
    struct s_14146a770_71 *v95;
    struct s_14146a770_72 *v96;
    struct s_14146a770_73 *v97;
    struct s_14146a770_74 *v98;
    struct s_14146a770_77 *v111;
    struct s_14146a770_80 *v117;
    struct s_14146a770_83 *v122, *v166;
    struct s_14146a770_85 *v125;
    struct s_14146a770_86 *v127;
    struct s_14146a770_88 *v130;
    struct s_14146a770_89 *v132;
    uint128_t v145, v179;
    struct s_14146a770_95 *v148;
    struct s_14146a770_100 *v168;
    struct s_14146a770_101 *v170;
    struct s_14146a770_103 *v171;
    struct s_14146a770_104 *v173;
    struct s_14146a770_105 *v174;
    struct s_14146a770_106 *v176;
    struct s_14146a770_107 *v177;
    struct s_14146a770_108 *v178;
    struct s_14146a770_110 *v180;
    struct s_14146a770_113 *v187;
    struct s_14146a770_117 *v198, *v234;
    struct s_14146a770_121 *v210;
    struct s_14146a770_123 *v216;
    uint8_t local_180[24];
    uint8_t local_168[228];

    v1 = *(uint8_t *)&g_14693f65e;
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[124] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[132] = 0;
    *(uint64_u *)&local_168[160] = 0;
    *(uint64_u *)&local_168[72] = a3->f0x178_64;
    *(uint32_u *)&local_168[120] = a3->f0x190_32;
    if (v1 != 0) {
        v2 = 0x3f8000003f800000;
    } else {
        v2 = a3->f0xdc_64;
    }
    *(uint64_u *)&local_168[200] = v2;
    v3 = *(ptr_u *)g_1487675c0;
    v4 = *(ptr_u *)g_148767660;
    *(uint32_u *)&local_168[224] = a3->f0xe4_32;
    *(uint128_t *)&local_168[208] = *(uint128_u *)((void *)a3 + 232);
    v5 = (struct s_14146a770_35 *)a1->f0x8_64;
    v6 = (a1->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x38_16, v6);
    v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
    v9 = v7 + (v7 == 0);
    v10 = v8 + (v8 == 0);
    *(uint64_u *)&local_168[48] = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(float_u *)&local_168[56] = (float)v9;
    *(float_u *)&local_168[60] = (float)v10;
    if (a2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_14146a770_38 *)a2->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_180 = 0xffffffff;
            *(uint16_u *)&local_180[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, local_180, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    v14 = *(ptr_u *)(a2 != NULL ? (uint64_t)&a2->f0x8_64 : (uint64_t)&g_14a958670);
    v15 = *(uint16_u *)&g_14876758a;
    if (v14 == NULL) {
        v16 = 0;
    } else {
        v16 = v14->f0x28_64;
    }
    v17 = *(ptr_u *)v13;
    if (v15 != 0) {
        v18 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v19 = (uint32_t)v15 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v16) {
            *(uint64_u *)v20 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v18, v15, 0);
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_14146a770_35 *)a1->f0x8_64;
    v22 = *(uint16_u *)&g_14876758c;
    if (v21 == NULL) {
        v23 = 0;
    } else {
        v23 = v21->f0x28_64;
    }
    if (v22 != 0) {
        v24 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v25 = (uint32_t)v22 >> 2;
        v26 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v23) {
            *(uint64_u *)v26 = v23;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v24, v22, 0);
            *(uint16_u *)((void *)v24 + (v25 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v4->f0x16_16;
    *(uint32_u *)&local_180[8] = v4->f0x12_32;
    v28 = (struct s_14146a770_45 *)v4->f0x8_64;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v27->f0x121a4_8 = 1;
        v29 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v29;
        sub_144dbce00(v27, 1, v28, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)g_1487676b0;
    v31 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v30->f0x16_16;
    *(uint32_u *)&local_180[8] = v30->f0x12_32;
    v32 = (struct s_14146a770_48 *)v30->f0x8_64;
    if (v32 != NULL && (uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v31->f0x121a4_8 = 1;
        v33 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v33;
        sub_144dbce00(v31, 1, v32, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)g_1487676d8;
    v35 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v34->f0x16_16;
    *(uint32_u *)&local_180[8] = v34->f0x12_32;
    v36 = (struct s_14146a770_51 *)v34->f0x8_64;
    if (v36 != NULL && (uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v35->f0x121a4_8 = 1;
        v37 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v37;
        sub_144dbce00(v35, 1, v36, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint16_u *)&g_14876759e;
    if (v38 != 0) {
        v39 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v40 = (uint64_t)v39 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != (uint64_t)v4) {
            *(ptr_u *)v40 = v4;
            v39->f0x20_64 = v39->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_1487675a0;
    if (v41 != 0) {
        v42 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v43 = *(uint64_u *)g_1487676b0;
        v44 = (uint64_t)v42 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint16_u *)&g_1487675a2;
    if (v45 != 0) {
        v46 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v47 = *(uint64_u *)g_1487676d8;
        v48 = (uint64_t)v46 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    v49 = *(ptr_u *)(*(uint64_u *)&g_148d59c50 + 8);
    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v51 = v50->f0x8_8;
    if (v49 == NULL) {
        v52 = v51;
    } else {
        if (v51 == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v53 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v53->f0x121a4_8 = 1;
            *(uint32_u *)local_180 = 0xffffffff;
            *(uint16_u *)&local_180[4] = 0xffff;
            sub_144dbce00(v53, 0, v49, local_180, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_1487675ba;
        if (v54 != 0) {
            v55 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v56 = v49->f0x28_64;
            v57 = (uint32_t)v54 >> 2;
            v58 = (uint64_t)v55 + (v57 << 3) + 64;
            if (*(uint64_u *)v58 != v56) {
                *(uint64_u *)v58 = v56;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
                sub_144d9dcb0(v55, v54, 0);
                *(uint16_u *)((void *)v55 + (v57 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_168[160] = v_sitof32x4(v_zext16to32x4((uint64_t)v49->f0x38_32));
        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v52 = v59->f0x8_8;
    }
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    if (v52 == 0) {
        sub_1455db994();
    }
    v60 = *(uint16_u *)&g_1487674f0;
    if (v60 != 0) {
        v61 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        sub_144da8e20(v61, v60, sub_144e3d460(v61, v60, local_168, 240));
        *(uint16_u *)((void *)v61 + ((uint64_t)((uint32_t)v60 >> 2) << 1) + 0x70c0) = 0;
    }
    v62 = *(ptr_u *)&g_148767580;
    v63 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v65 = v62->f0xc70_64 + (uint64_t)((*(uint32_u *)(v62->f0xc68_64 + (v63 << 2)) >> 15) & 0x1ff) * 24;
    v64->f0x12298_64 = v65;
    v66 = *(ptr_u *)(v62->f0xc60_64 + ((uint64_t)*(uint8_t *)(v65 + 5) << 3));
    v67 = (struct s_14146a770_62 *)v64->f0x10_64;
    if (v67 != v66) {
        if (v66 == NULL || v67 == NULL) {
            v68 = 0x700002f0ff;
        } else {
            v69 = (void *)v67->f0xe8_64;
            if (v69 == NULL) {
                v70 = 4113;
            } else {
                v71 = (void *)v66->f0xe8_64;
                if (v71 == NULL) {
                    v70 = 4113;
                } else if (*(uint64_u *)v69 != *(uint64_u *)v71) {
                    v70 = 4113;
                } else if (v66->f0x108_8 != v67->f0x108_8) {
                    v70 = 4113;
                } else {
                    v70 = 0;
                }
            }
            v72 = (void *)v67->f0xf0_64;
            if (v72 == NULL) {
                v70 = v70 | 0x2022;
            } else {
                v73 = (void *)v66->f0xf0_64;
                if (v73 == NULL) {
                    v70 = v70 | 0x2022;
                } else if (*(uint64_u *)v72 != *(uint64_u *)v73) {
                    v70 = v70 | 0x2022;
                } else if (v66->f0x109_8 != v67->f0x109_8) {
                    v70 = v70 | 0x2022;
                }
            }
            v74 = (void *)v67->f0xf8_64;
            if (v74 == NULL) {
                v70 = v70 | 0x4044;
            } else {
                v75 = (void *)v66->f0xf8_64;
                if (v75 == NULL) {
                    v70 = v70 | 0x4044;
                } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                    v70 = v70 | 0x4044;
                } else if (v66->f0x10a_8 != v67->f0x10a_8) {
                    v70 = v70 | 0x4044;
                }
            }
            v76 = (void *)v67->f0x100_64;
            if (v76 == NULL) {
                v77 = v70 | 0x8088;
                v68 = v77 | 0x20000;
            } else {
                v78 = (void *)v66->f0x100_64;
                if (v78 == NULL) {
                    v70 = v70 | 0x8088;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v78) {
                    v70 = v70 | 0x8088;
                } else if (v66->f0x10b_8 != v67->f0x10b_8) {
                    v70 = v70 | 0x8088;
                }
                v68 = v70 | 0x20000;
            }
        }
        v64->f0x10_64 = (uint64_t)v66;
        v64->f0x20_64 = v64->f0x20_64 | v68;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    }
    v64->f0x121a4_8 = 1;
    sub_140056a20(v64, (uint32_t)(v9 + 15) >> 4, (uint32_t)(v10 + 15) >> 4, 1);
    if ((*(uint32_u *)v64->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v64) != 0) {
            v79 = (void *)v64->f0x12198_64;
            while ((*(uint32_u *)v79 & 0xe000000) != 0x2000000) {
                sub_140037a50(v79, 0, 1);
            }
            sub_140056cb0(v64, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = (struct s_14146a770_45 *)v4->f0x8_64;
    v81 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    if ((v80->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v80->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b108;
        v81->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v82 = (uint64_t)local_180;
    } else {
        if ((uint16_t)(v80->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b108;
        *(uint16_u *)&local_180[4] = v4->f0x16_16;
        *(uint32_u *)local_180 = v4->f0x12_32;
        v81->f0x121a4_8 = 1;
        v82 = (uint64_t)local_180;
    }
    sub_144dbce00(v81, 0, v80, v82, 259);
L_b108:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = *(ptr_u *)g_1487676b0;
    v84 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v85 = (struct s_14146a770_67 *)v83->f0x8_64;
    if ((v85->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b116;
        v84->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v86 = (uint64_t)local_180;
    } else {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b116;
        *(uint16_u *)&local_180[4] = v83->f0x16_16;
        *(uint32_u *)local_180 = v83->f0x12_32;
        v84->f0x121a4_8 = 1;
        v86 = (uint64_t)local_180;
    }
    sub_144dbce00(v84, 0, v85, v86, 259);
L_b116:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)g_1487676d8;
    v88 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v89 = (struct s_14146a770_70 *)v87->f0x8_64;
    if ((v89->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b124;
        v88->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v90 = (uint64_t)local_180;
    } else {
        if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b124;
        *(uint16_u *)&local_180[4] = v87->f0x16_16;
        *(uint32_u *)local_180 = v87->f0x12_32;
        v88->f0x121a4_8 = 1;
        v90 = (uint64_t)local_180;
    }
    sub_144dbce00(v88, 0, v89, v90, 259);
L_b124:
    v91 = *(uint32_u *)&g_148767710;
    if (v91 < 2) {
        v92 = v91;
    } else {
        *(uint64_u *)&local_180[16] = v91;
        v93 = 1;
        do {
            v94 = v93 << 3;
            v95 = *(ptr_u *)(g_1487675b8 + v94);
            v96 = *(ptr_u *)(g_1487675c0 + v94);
            v97 = *(ptr_u *)(g_148767660 + v94);
            v98 = (struct s_14146a770_74 *)v95->f0x8_64;
            v99 = (v95->f0x12_8 >> 1) & 0xf;
            v100 = lshr32((uint32_t)v98->f0x38_16, v99);
            v101 = lshr32((uint32_t)v98->f0x3a_16, v99);
            v102 = v100 + (v100 == 0);
            v103 = v101 + (v101 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v98 = (struct s_14146a770_74 *)v95->f0x8_64;
            }
            v104 = *(uint16_u *)&g_14876758c;
            if (v104 != 0) {
                v105 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v106 = v98->f0x28_64;
                v107 = (uint32_t)v104 >> 2;
                v108 = (uint64_t)v105 + (v107 << 3) + 64;
                if (*(uint64_u *)v108 != v106) {
                    *(uint64_u *)v108 = v106;
                    v105->f0x20_64 = v105->f0x20_64 | ((uint64_t)1 << ((uint8_t)v104 & 3));
                    sub_144d9dcb0(v105, v104, 0);
                    *(uint16_u *)((void *)v105 + (v107 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v109 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v110 = *(uint16_u *)&g_14876758e;
            v111 = *(ptr_u *)(g_148767608 + v94);
            if (v111 == NULL) {
                v112 = 0;
            } else {
                v112 = *(uint64_u *)(v111->f0x8_64 + 40);
            }
            if (v110 != 0) {
                v113 = (uint32_t)v110 >> 2;
                v114 = (uint64_t)v109 + (v113 << 3) + 64;
                if (*(uint64_u *)v114 != v112) {
                    *(uint64_u *)v114 = v112;
                    v109->f0x20_64 = v109->f0x20_64 | ((uint64_t)1 << ((uint8_t)v110 & 3));
                    sub_144d9dcb0(v109, v110, 0);
                    *(uint16_u *)((void *)v109 + (v113 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v115 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v116 = *(uint16_u *)&g_148767590;
            v117 = *(ptr_u *)(g_148767630 + v94);
            if (v117 == NULL) {
                v118 = 0;
            } else {
                v118 = *(uint64_u *)(v117->f0x8_64 + 40);
            }
            if (v116 != 0) {
                v119 = (uint32_t)v116 >> 2;
                v120 = (uint64_t)v115 + (v119 << 3) + 64;
                if (*(uint64_u *)v120 != v118) {
                    *(uint64_u *)v120 = v118;
                    v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v116 & 3));
                    sub_144d9dcb0(v115, v116, 0);
                    *(uint16_u *)((void *)v115 + (v119 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v121 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v97->f0x16_16;
            *(uint32_u *)&local_180[8] = v97->f0x12_32;
            v122 = (struct s_14146a770_83 *)v97->f0x8_64;
            if (v122 != NULL && (uint16_t)(v122->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v121->f0x121a4_8 = 1;
                v123 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v123;
                sub_144dbce00(v121, 1, v122, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v124 = v94 + (uint64_t)g_1487676b0;
            v125 = *(ptr_u *)v124;
            v126 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v125->f0x16_16;
            *(uint32_u *)&local_180[8] = v125->f0x12_32;
            v127 = (struct s_14146a770_86 *)v125->f0x8_64;
            if (v127 != NULL && (uint16_t)(v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v126->f0x121a4_8 = 1;
                v128 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v128;
                sub_144dbce00(v126, 1, v127, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v129 = v94 + (uint64_t)g_1487676d8;
            v130 = *(ptr_u *)v129;
            v131 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v130->f0x16_16;
            *(uint32_u *)&local_180[8] = v130->f0x12_32;
            v132 = (struct s_14146a770_89 *)v130->f0x8_64;
            if (v132 != NULL && (uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v131->f0x121a4_8 = 1;
                v133 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v133;
                sub_144dbce00(v131, 1, v132, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v134 = *(uint16_u *)&g_14876759e;
            if (v134 != 0) {
                v135 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v136 = (uint64_t)v135 + ((uint64_t)((uint32_t)v134 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v136 != (uint64_t)v97) {
                    *(ptr_u *)v136 = v97;
                    v135->f0x20_64 = v135->f0x20_64 | ((uint64_t)16 << ((uint8_t)v134 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v137 = *(uint16_u *)&g_1487675a0;
            if (v137 != 0) {
                v138 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v139 = *(uint64_u *)v124;
                v140 = (uint64_t)v138 + ((uint64_t)((uint32_t)v137 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v140 != v139) {
                    *(uint64_u *)v140 = v139;
                    v138->f0x20_64 = v138->f0x20_64 | ((uint64_t)16 << ((uint8_t)v137 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v141 = *(uint16_u *)&g_1487675a2;
            if (v141 != 0) {
                v142 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v143 = *(uint64_u *)v129;
                v144 = (uint64_t)v142 + ((uint64_t)((uint32_t)v141 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v144 != v143) {
                    *(uint64_u *)v144 = v143;
                    v142->f0x20_64 = v142->f0x20_64 | ((uint64_t)16 << ((uint8_t)v141 & 3));
                }
            }
            v145 = v_sitof32x4(insert128(insert128(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v96->f0x8_64 + 56), (uint64_t)(((uint32_t)v96->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))), v102, 64, 32), v103, 96, 32));
            *(uint128_t *)&local_168[48] = v145;
            *(uint64_u *)&local_168[32] = 0;
            *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v146 = *(uint16_u *)&g_1487674f0;
            if (v146 != 0) {
                v147 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                sub_144da8e20(v147, v146, sub_144e3d460(v147, v146, local_168, 240));
                *(uint16_u *)((void *)v147 + ((uint64_t)((uint32_t)v146 >> 2) << 1) + 0x70c0) = 0;
            }
            v148 = *(ptr_u *)&g_148767580;
            v149 = *(uint8_t *)&g_148767588;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v150 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v151 = v148->f0xc70_64 + (uint64_t)((*(uint32_u *)(v148->f0xc68_64 + (v149 << 2)) >> 15) & 0x1ff) * 24;
            v150->f0x12298_64 = v151 + 48;
            v92 = *(uint64_u *)&local_180[16];
            v152 = *(ptr_u *)(v148->f0xc60_64 + ((uint64_t)*(uint8_t *)(v151 + 53) << 3));
            v153 = (struct s_14146a770_62 *)v150->f0x10_64;
            if (v153 != v152) {
                if (v152 == NULL || v153 == NULL) {
                    v154 = 0x700002f0ff;
                } else {
                    v155 = (void *)v153->f0xe8_64;
                    if (v155 == NULL) {
                        v156 = 4113;
                    } else {
                        v157 = (void *)v152->f0xe8_64;
                        if (v157 == NULL) {
                            v156 = 4113;
                        } else if (*(uint64_u *)v155 != *(uint64_u *)v157) {
                            v156 = 4113;
                        } else if (v152->f0x108_8 != v153->f0x108_8) {
                            v156 = 4113;
                        } else {
                            v156 = 0;
                        }
                    }
                    v158 = (void *)v153->f0xf0_64;
                    if (v158 == NULL) {
                        v156 = v156 | 0x2022;
                    } else {
                        v159 = (void *)v152->f0xf0_64;
                        if (v159 == NULL) {
                            v156 = v156 | 0x2022;
                        } else if (*(uint64_u *)v158 != *(uint64_u *)v159) {
                            v156 = v156 | 0x2022;
                        } else if (v152->f0x109_8 != v153->f0x109_8) {
                            v156 = v156 | 0x2022;
                        }
                    }
                    v160 = (void *)v153->f0xf8_64;
                    if (v160 == NULL) {
                        v156 = v156 | 0x4044;
                    } else {
                        v161 = (void *)v152->f0xf8_64;
                        if (v161 == NULL) {
                            v156 = v156 | 0x4044;
                        } else if (*(uint64_u *)v160 != *(uint64_u *)v161) {
                            v156 = v156 | 0x4044;
                        } else if (v152->f0x10a_8 != v153->f0x10a_8) {
                            v156 = v156 | 0x4044;
                        }
                    }
                    v162 = (void *)v153->f0x100_64;
                    if (v162 == NULL) {
                        v163 = v156 | 0x8088;
                        v154 = v163 | 0x20000;
                    } else {
                        v164 = (void *)v152->f0x100_64;
                        if (v164 == NULL) {
                            v156 = v156 | 0x8088;
                        } else if (*(uint64_u *)v162 != *(uint64_u *)v164) {
                            v156 = v156 | 0x8088;
                        } else if (v152->f0x10b_8 != v153->f0x10b_8) {
                            v156 = v156 | 0x8088;
                        }
                        v154 = v156 | 0x20000;
                    }
                }
                v150->f0x10_64 = (uint64_t)v152;
                v150->f0x20_64 = v150->f0x20_64 | v154;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v150 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            }
            v150->f0x121a4_8 = 1;
            sub_140056a20(v150, (v102 + 15) >> 4, (v103 + 15) >> 4, 1);
            if ((*(uint32_u *)v150->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v150) != 0) {
                    v165 = (void *)v150->f0x12198_64;
                    while ((*(uint32_u *)v165 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v165, 0, 1);
                    }
                    sub_140056cb0(v150, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v166 = (struct s_14146a770_83 *)v97->f0x8_64;
            v167 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            if ((v166->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v166->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b221;
                v167->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)(v166->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b221;
                *(uint16_u *)&local_180[4] = v97->f0x16_16;
                *(uint32_u *)local_180 = v97->f0x12_32;
                v167->f0x121a4_8 = 1;
            }
            sub_144dbce00(v167, 0, v166, local_180, 259);
        L_b221:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v168 = *(ptr_u *)v124;
            v169 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v170 = (struct s_14146a770_101 *)v168->f0x8_64;
            if ((v170->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v170->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b229;
                v169->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)(v170->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b229;
                *(uint16_u *)&local_180[4] = v168->f0x16_16;
                *(uint32_u *)local_180 = v168->f0x12_32;
                v169->f0x121a4_8 = 1;
            }
            sub_144dbce00(v169, 0, v170, local_180, 259);
        L_b229:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v171 = *(ptr_u *)v129;
            v172 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v173 = (struct s_14146a770_104 *)v171->f0x8_64;
            if ((v173->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v173->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b237;
                v172->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)(v173->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b237;
                *(uint16_u *)&local_180[4] = v171->f0x16_16;
                *(uint32_u *)local_180 = v171->f0x12_32;
                v172->f0x121a4_8 = 1;
            }
            sub_144dbce00(v172, 0, v173, local_180, 259);
        continue_b237:
            v93 = v93 + 1;
        } while (v93 != v92);
    }
    v174 = *(ptr_u *)&g_148767518;
    v175 = (uint64_t)((uint32_t)v92 - 1) << 3;
    v176 = *(ptr_u *)(g_1487675c0 + v175);
    v177 = *(ptr_u *)&g_148767520;
    v178 = (struct s_14146a770_108 *)v176->f0x8_64;
    *(uint32_u *)&local_180[16] = v176->f0x12_8;
    v179 = v178->f0x38_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v180 = *(ptr_u *)(g_148767610 + v175);
    v181 = *(uint16_u *)&g_14876758e;
    if (v180 == NULL) {
        v182 = 0;
    } else {
        v182 = *(uint64_u *)(v180->f0x8_64 + 40);
    }
    if (v181 != 0) {
        v183 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v184 = (uint32_t)v181 >> 2;
        v185 = (uint64_t)v183 + (v184 << 3) + 64;
        if (*(uint64_u *)v185 != v182) {
            *(uint64_u *)v185 = v182;
            v183->f0x20_64 = v183->f0x20_64 | ((uint64_t)1 << ((uint8_t)v181 & 3));
            sub_144d9dcb0(v183, v181, 0);
            *(uint16_u *)((void *)v183 + (v184 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v186 = *(uint16_u *)&g_148767590;
    v187 = *(ptr_u *)(g_148767638 + v175);
    if (v187 == NULL) {
        v188 = 0;
    } else {
        v188 = *(uint64_u *)(v187->f0x8_64 + 40);
    }
    if (v186 != 0) {
        v189 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v190 = (uint32_t)v186 >> 2;
        v191 = (uint64_t)v189 + (v190 << 3) + 64;
        if (*(uint64_u *)v191 != v188) {
            *(uint64_u *)v191 = v188;
            v189->f0x20_64 = v189->f0x20_64 | ((uint64_t)1 << ((uint8_t)v186 & 3));
            sub_144d9dcb0(v189, v186, 0);
            *(uint16_u *)((void *)v189 + (v190 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v192 = *(uint16_u *)&g_14876758c;
    if (v192 != 0) {
        v193 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v194 = (uint32_t)v192 >> 2;
        v195 = *(uint64_u *)(v176->f0x8_64 + 40);
        v196 = (uint64_t)v193 + (v194 << 3) + 64;
        if (*(uint64_u *)v196 != v195) {
            *(uint64_u *)v196 = v195;
            v193->f0x20_64 = v193->f0x20_64 | ((uint64_t)1 << ((uint8_t)v192 & 3));
            sub_144d9dcb0(v193, v192, 0);
            *(uint16_u *)((void *)v193 + (v194 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v197 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v177->f0x16_16;
    *(uint32_u *)&local_180[8] = v177->f0x12_32;
    v198 = (struct s_14146a770_117 *)v177->f0x8_64;
    if (v198 != NULL && (uint16_t)(v198->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v197->f0x121a4_8 = 1;
        v199 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v199;
        sub_144dbce00(v197, 1, v198, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v200 = *(uint16_u *)&g_14876759e;
    if (v200 != 0) {
        v201 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v202 = (uint64_t)v201 + ((uint64_t)((uint32_t)v200 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v202 != (uint64_t)v177) {
            *(ptr_u *)v202 = v177;
            v201->f0x20_64 = v201->f0x20_64 | ((uint64_t)16 << ((uint8_t)v200 & 3));
        }
    }
    v203 = (*(uint32_u *)&local_180[16] >> 1) & 0xf;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v204 = *(uint16_u *)&g_1487675a0;
    if (v204 != 0) {
        v205 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v206 = (uint64_t)v205 + ((uint64_t)((uint32_t)v204 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v206 != 0) {
            *(uint64_u *)v206 = 0;
            v205->f0x20_64 = v205->f0x20_64 | ((uint64_t)16 << ((uint8_t)v204 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v207 = *(uint16_u *)&g_1487675a2;
    if (v207 != 0) {
        v208 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v209 = (uint64_t)v208 + ((uint64_t)((uint32_t)v207 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v209 != 0) {
            *(uint64_u *)v209 = 0;
            v208->f0x20_64 = v208->f0x20_64 | ((uint64_t)16 << ((uint8_t)v207 & 3));
        }
    }
    v210 = (struct s_14146a770_121 *)v174->f0x8_64;
    v211 = (v174->f0x12_8 >> 1) & 0xf;
    v212 = lshr32((uint32_t)v210->f0x3a_16, v211);
    v213 = lshr32((uint32_t)v210->f0x38_16, v211);
    *(uint128_t *)&local_168[48] = v_sitof32x4(insert128(insert128(pshufb(v_umax16x8(v_lshr16x8(v179, (uint64_t)v203), u128(0x1000100010001, 0x1000100010001)), u128(0x8080030280800100, 0x8080030280800100)), v213 + (v213 == 0), 0, 32), v212 + (v212 == 0), 32, 32));
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v214 = *(uint16_u *)&g_1487674f0;
    if (v214 != 0) {
        v215 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        sub_144da8e20(v215, v214, sub_144e3d460(v215, v214, local_168, 240));
        *(uint16_u *)((void *)v215 + ((uint64_t)((uint32_t)v214 >> 2) << 1) + 0x70c0) = 0;
    }
    v216 = *(ptr_u *)&g_148767580;
    v217 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v218 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v219 = v216->f0xc70_64 + (uint64_t)((*(uint32_u *)(v216->f0xc68_64 + (v217 << 2)) >> 15) & 0x1ff) * 24;
    v218->f0x12298_64 = v219 + 72;
    v220 = *(ptr_u *)(v216->f0xc60_64 + ((uint64_t)*(uint8_t *)(v219 + 77) << 3));
    v221 = (struct s_14146a770_62 *)v218->f0x10_64;
    if (v221 != v220) {
        if (v220 == NULL || v221 == NULL) {
            v222 = 0x700002f0ff;
        } else {
            v223 = (void *)v221->f0xe8_64;
            if (v223 == NULL) {
                v224 = 4113;
            } else {
                v225 = (void *)v220->f0xe8_64;
                if (v225 == NULL) {
                    v224 = 4113;
                } else if (*(uint64_u *)v223 != *(uint64_u *)v225) {
                    v224 = 4113;
                } else if (v220->f0x108_8 != v221->f0x108_8) {
                    v224 = 4113;
                } else {
                    v224 = 0;
                }
            }
            v226 = (void *)v221->f0xf0_64;
            if (v226 == NULL) {
                v224 = v224 | 0x2022;
            } else {
                v227 = (void *)v220->f0xf0_64;
                if (v227 == NULL) {
                    v224 = v224 | 0x2022;
                } else if (*(uint64_u *)v226 != *(uint64_u *)v227) {
                    v224 = v224 | 0x2022;
                } else if (v220->f0x109_8 != v221->f0x109_8) {
                    v224 = v224 | 0x2022;
                }
            }
            v228 = (void *)v221->f0xf8_64;
            if (v228 == NULL) {
                v224 = v224 | 0x4044;
            } else {
                v229 = (void *)v220->f0xf8_64;
                if (v229 == NULL) {
                    v224 = v224 | 0x4044;
                } else if (*(uint64_u *)v228 != *(uint64_u *)v229) {
                    v224 = v224 | 0x4044;
                } else if (v220->f0x10a_8 != v221->f0x10a_8) {
                    v224 = v224 | 0x4044;
                }
            }
            v230 = (void *)v221->f0x100_64;
            if (v230 == NULL) {
                v231 = v224 | 0x8088;
                v222 = v231 | 0x20000;
            } else {
                v232 = (void *)v220->f0x100_64;
                if (v232 == NULL) {
                    v224 = v224 | 0x8088;
                } else if (*(uint64_u *)v230 != *(uint64_u *)v232) {
                    v224 = v224 | 0x8088;
                } else if (v220->f0x10b_8 != v221->f0x10b_8) {
                    v224 = v224 | 0x8088;
                }
                v222 = v224 | 0x20000;
            }
        }
        v218->f0x10_64 = (uint64_t)v220;
        v218->f0x20_64 = v218->f0x20_64 | v222;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v218 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    }
    v218->f0x121a4_8 = 1;
    sub_140056a20(v218, 1, 1, 1);
    if ((*(uint32_u *)v218->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v218) != 0) {
            v233 = (void *)v218->f0x12198_64;
            while ((*(uint32_u *)v233 & 0xe000000) != 0x2000000) {
                sub_140037a50(v233, 0, 1);
            }
            sub_140056cb0(v218, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v234 = (struct s_14146a770_117 *)v177->f0x8_64;
    v235 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    if ((v234->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v234->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v235->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v236 = (uint64_t)local_180;
    } else {
        if ((uint16_t)((uint32_t)v234->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_180[4] = v177->f0x16_16;
        *(uint32_u *)local_180 = v177->f0x12_32;
        v235->f0x121a4_8 = 1;
        v236 = (uint64_t)local_180;
    }
    sub_144dbce00(v235, 0, v234, v236, 259);
    return;
}
