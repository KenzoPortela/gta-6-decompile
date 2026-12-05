#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d4260.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/1404d57c0.h"
#include "unsorted/1405369f0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140b87cd0.h"
#include "unsorted/141191bf0.h"
#include "unsorted/141232b70.h"
#include "unsorted/1415dd550.h"
#include "unsorted/142035810.h"
#include "unsorted/142475aa0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/1435d2a30.h"
#include "unsorted/1435d3a30.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da1210.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1455db8cc.h"

void sub_1435d4260(void)
{
    uint64_t v1, v7, v12, v13, v14, v16, v17, v18, v28, v30, v31, v32, v38, v39, v42, v43, v50, v51, v53,
        v54, v56, v57, v59, v60;
    struct s_1435d4260_35 *v2;
    struct s_1435d4260_36 *v3;
    struct s_1435d4260_37 *v4;
    struct s_1435d4260_38 *v5;
    uint16_t v6, v11, v15, v27, v35, v36, v37, v40, v52, v58;
    struct s_1452159b0_3 *v8;
    struct s_1435d4260_40 *v9;
    struct s_1435d4260_41 *v10;
    void *v19, *v44, *v45, *v47;
    struct s_1435d4260_44 *v20;
    struct s_1435d4260_46 *v21;
    struct s_1435d4260_47 *v22;
    struct s_1435d4260_48 *v23;
    uint32_t v24, v26, v55;
    struct s_1435d4260_49 *v25;
    bool v29, v34;
    uint8_t v33, v41, v48, v49;
    struct s_1435d4260_50 *v46;
    struct s_1435d4260_53 *v61;
    struct s_1435d4260_54 *v62;
    struct s_1435d4260_55 *v63;
    struct s_1435d4260_56 *v64;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = *(ptr_u *)(g_148d3b938 + ((uint64_t)(uint32_t)sub_144e6cf90(g_148d3b938) << 3));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, local_88, 259);
        }
    }
    v4 = *(ptr_u *)&g_148769d88;
    if (v4 != NULL) {
        v5 = (struct s_1435d4260_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v4->f0x16_16;
            *(uint32_u *)local_88 = v4->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v5, local_88, 261);
            v4 = *(ptr_u *)&g_148769d88;
        }
    }
    v6 = *(uint16_u *)&g_148d3bc3e;
    if (v6 != 0) {
        v7 = (uint64_t)v2 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != (uint64_t)v4) {
            *(ptr_u *)v7 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v8 = (struct s_1452159b0_3 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(*(uint64_u *)v1, 0, 0, v8, 0, 0);
    v9 = *(ptr_u *)&g_148d41f58;
    v10 = (struct s_1435d4260_41 *)v9->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_88[4] = v9->f0x1c_16;
        *(uint32_u *)local_88 = v9->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v10, local_88, 259);
        v10 = *(ptr_u *)(*(uint64_u *)&g_148d41f58 + 8);
    }
    v11 = *(uint16_u *)&g_148d3bc38;
    if (v11 != 0) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_148d3bc3a;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_148d3bc50 + 40);
        v18 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    local_a0 = v1;
    v19 = (void *)sub_144e6b090(v2);
    local_a8 = (uint64_t)v19;
    sub_142035810(v19);
    v20 = *(ptr_u *)&g_149164f48;
    sub_14517acd0(v20->f0xc68_64, v20->f0xc70_64, v2, *(uint64_u *)&g_148d3bc68, *(uint8_t *)&g_146b5272d, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v21->f0x715_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v21, local_88, 0);
    }
    v21->f0x715_8 = 1;
    v22 = *(ptr_u *)&g_146b526f0;
    v23 = (struct s_1435d4260_48 *)v22->f0x8_64;
    v24 = v22->f0x4_32;
    if (v24 != 0) {
        local_90 = (uint64_t)v23 + (uint64_t)v24 * 72;
        do {
            v25 = (struct s_1435d4260_49 *)v23->f0x0_64;
            if (v25 == NULL) goto continue_b59;
            v26 = v23->f0x38_32;
            if (v26 == 0) goto continue_b59;
            if ((int32_t)v23->f0x40_32 < 0) goto continue_b59;
            v27 = *(uint16_u *)&g_148d3bc30;
            v28 = *(uint64_u *)((void *)v23 + ((uint64_t)*(uint8_t *)&g_146b5270c << 3) + 32);
            v29 = v23->f0x30_64 != 0;
            local_98 = v28;
            if (v27 != 0) {
                v30 = v25->f0x28_64;
                v31 = (uint32_t)v27 >> 2;
                v32 = (uint64_t)v2 + (v31 << 3) + 64;
                if (*(uint64_u *)v32 != v30) {
                    *(uint64_u *)v32 = v30;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                    sub_144d9dcb0(v2, v27, 0);
                    *(uint16_u *)((void *)v2 + (v31 << 1) + 0x6200) = 0;
                }
            }
            v33 = v29 & (v28 != 0);
            v34 = v33 == 0;
            if (!v34) {
                v35 = *(uint16_u *)&g_148d3bc3c;
                if (v35 != 0) {
                    sub_144d9dcc0(v2, v35, v23->f0x30_64, (uint64_t)v23->f0x3c_32 << 2, 4, 0);
                    sub_144d9dcb0(v2, v35, 0);
                    *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v35 >> 2) << 1) + 0x6200) = 0;
                }
            }
            v36 = *(uint16_u *)&g_148d3bc32;
            if (v36 != 0) {
                sub_144d9dcc0(v2, v36, v23->f0x8_64, (uint64_t)v23->f0x3c_32 << 2, 4, 0);
                sub_144d9dcb0(v2, v36, 0);
                *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v36 >> 2) << 1) + 0x6200) = 0;
            }
            v37 = *(uint16_u *)&g_148d3bc34;
            if (v37 != 0) {
                v38 = (uint32_t)v23->f0x42_16 & 0x7fff;
                sub_144d9dcc0(v2, v37, v23->f0x10_64, v38 * 9 + v38 * 18 + v38, 28, 0);
                sub_144d9dcb0(v2, v37, 0);
                *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v37 >> 2) << 1) + 0x6200) = 0;
            }
            v39 = v23->f0x18_64;
            if (v39 != 0) {
                v40 = *(uint16_u *)&g_148d3bc36;
                if (v40 != 0) {
                    sub_144d9dcc0(v2, v40, v39, (uint64_t)((uint32_t)v23->f0x40_16 << 2) * 5, 20, 0);
                    sub_144d9dcb0(v2, v40, 0);
                    *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v40 >> 2) << 1) + 0x6200) = 0;
                }
            }
            v41 = *(uint8_t *)&g_146b5270c;
            if (v2->f0x12320_64 != 0) {
                v2->f0x12320_64 = 0;
                v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
            }
            if (v2->f0x12530_32 != 0) {
                *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
                v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
            }
            v2->f0x12530_32 = 0;
            v42 = v41 != 0 ? (uint64_t)&g_148d3b988 : (uint64_t)&g_148d3b978;
            v43 = *(uint64_u *)v42;
            if (v2->f0x12638_64 != v43) {
                v2->f0x12638_64 = v43;
                v2->f0x12523_8 = v2->f0x12523_8 | 1;
            }
            if (v2->f0x1237d_8 != 4) {
                v2->f0x1237d_8 = 4;
                v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
            }
            *(uint32_u *)local_88 = v33;
            sub_144da1210(v2, local_88, 1, 0);
            if (v34) {
                sub_14248ce00(v2, *(uint32_u *)(v42 + 8), v26, 0, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b59;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b59;
                v44 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v44, 0, 1);
                }
            } else {
                sub_14248d500(v2, local_98, __noarg, __noarg);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b59;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b59;
                v45 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v45 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v45, 0, 1);
                }
            }
            sub_140056cb0(v2, __noarg, __noarg);
        continue_b59:
            v23 = (void *)v23 + 72;
        } while ((uint64_t)v23 != local_90);
    }
    v46 = (struct s_1435d4260_50 *)v2->f0x12748_64;
    v47 = (void *)local_a0;
    if (v46 != NULL) {
        v48 = v46->f0xa_8;
        if ((v48 & 0xf) != 0) {
            if ((v48 & 1) != 0) {
                v49 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v49) {
                    v2->f0x1236c_8 = v49;
                    v50 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v49) {
                        v51 = v50 & 0xfffffffffff7ffff;
                    } else {
                        v51 = v50 | 0x80000;
                    }
                    v2->f0x12520_64 = v51;
                }
            }
            if ((v48 & 2) != 0) {
                v52 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v52) {
                    v2->f0x1236e_16 = v52;
                    v53 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v52) {
                        v54 = v53 & 0xffffffffffefffff;
                    } else {
                        v54 = v53 | 0x100000;
                    }
                    v2->f0x12520_64 = v54;
                }
            }
            if ((v48 & 8) != 0) {
                v55 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v55) {
                    v2->f0x12368_32 = v55;
                    v56 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v55) {
                        v57 = v56 & 0xfffffffffdffffff;
                    } else {
                        v57 = v56 | 0x2000000;
                    }
                    v2->f0x12520_64 = v57;
                }
            }
            if ((v48 & 4) != 0) {
                v58 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v58) {
                    v2->f0x12378_16 = v58;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v59 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v59 & 0xfffffff37f46ffff : v59 | 0x480b90000;
    }
    sub_1405369f0(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(uint64_u *)v47 + 0x1237c;
    if (*(uint8_t *)v60 == 1) {
        *(uint8_t *)v60 = 0;
    }
    v61 = *(ptr_u *)&g_148769d88;
    if (v61 != NULL) {
        v62 = (struct s_1435d4260_54 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v61->f0x16_16;
            *(uint32_u *)local_88 = v61->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v62, local_88, 259);
        }
    }
    v63 = (struct s_1435d4260_55 *)sub_1452159a0();
    if (v63 != NULL) {
        v64 = (struct s_1435d4260_56 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v63->f0x1c_16;
            *(uint32_u *)local_88 = v63->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v64, local_88, 259);
        }
    }
    return;
}
