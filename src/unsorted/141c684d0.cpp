#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c684d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140844220.h"
#include "unsorted/140baa9f0.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1415510f0.h"
#include "unsorted/141a07e70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fdb170.h"
#include "unsorted/1451ab600.h"
#include "unsorted/145311e80.h"

void class_14652e0f0::vf5(struct s_14003d350_38 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v5, v8;
    uint64_t v4;

    if (a2 == NULL) {
        this->vf4(); return;
    }
    v1 = (void *)this->f0x8a8_64;
    if (v1 == NULL || a2->f0x30_8 != 3) {
        this->vf4(); return;
    }
    v2 = (uint32_t)VCALL(v1, 2)(v1);
    if (v2 == 0) {
        this->vf4(); return;
    }
    v3 = (void *)this->f0x8a8_64;
    v4 = VCALL(v3, 14)(v3);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v5 = v2 & 0x3fffff;
    if (v5 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        this->vf4(); return;
    }
    v6 = (void *)(v4 + (uint64_t)v5 * 56);
    v7 = ((char *)(v6)) + 12;
    v8 = *(uint32_u *)v7;
    if (v8 != -1) {
        if (v8 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            this->vf4(); return;
        }
        if (v8 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            this->vf4(); return;
        }
    }
    if (*(uint32_u *)(((char *)(v6)) + 8) == v2) {
        *(uint32_u *)v7 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    this->vf4(); return;
}

int32_t class_14652df90::vf2(struct s_14003d350_38 *a2)
{
    uint32_t v1;
    struct s_141c68590_32 *v2;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_141c68590_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x78_32;
        }
    }
    return v1;
}

struct class_14652e0f0 *class_14652e0f0::vf4()
{
    struct s_141c685c0_32 *v1;
    uint64_t v2, v3, v4, v6, v12, v24, v41;
    bool v5;
    void *v7, *v9, *v10, *v16, *v28, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v42, *v44,
        *v45, *v47, *v49, *v51;
    struct class_14652e0f0 *v8;
    uint32_t v11, v14, v15, v17, v19, v20, v21, v22, v23, v25, v27, v30, v39, v43, v46, v48, v50;
    struct s_141c685c0_33 *v13;
    struct s_141c685c0_35 *v18;
    struct s_141c685c0_34 *v26;
    uint128_t v29;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14652e0f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14652e0f0 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x8a8_64)));
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)((void *)v8)) + 968)), ((struct s_1401b6170_1 *)(((char *)((void *)this)) + 968)));
            v9 = ((char *)((void *)this)) + 1024;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v9))) != 0) {
                v10 = ((char *)((void *)v8)) + 1024;
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v10))) != 0) {
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v10)), ((struct s_1401013c0_1 *)(v9)), 1.1920929e-7f) == 0) {
                        sub_140fc3930(((struct s_1400ff690_0 *)(v10)), ((struct s_1401013c0_1 *)(v9)));
                    }
                } else {
                    sub_140fc3930(((struct s_1400ff690_0 *)(v10)), ((struct s_1401013c0_1 *)(v9)));
                }
            }
            v11 = this->f0x458_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            v16 = ((char *)((void *)v8)) + 1112;
            v17 = *(uint32_u *)v16;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v19 = v17 & 0xfffe0000;
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2));
                v22 = ~v21 & v18->f0x30_32;
                v23 = v21 & 0x7fe0000;
                if ((v22 != 0 || v23 != v19) && ((v22 == 0) & (v23 == v19)) != 1) {
                    v24 = 0;
                } else {
                    v24 = v20 * v18->f0x8_32 + v18->f0x0_64;
                }
            } else {
                v24 = 0;
            }
            if (v24 != v12) {
                if (v12 == 0) {
                    v25 = 0x1ffff;
                } else {
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = (uint32_t)((v12 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                }
                *(uint32_u *)v16 = v25;
            }
            v28 = ((char *)((void *)v8)) + 1116;
            v29 = *(uint32_u *)v28;
            v30 = this->f0x45c_32;
            local_58 = v30;
            local_48 = v29;
            if ((uint8_t)sub_144fdb170(&local_48, &local_58) != 0) {
                *(uint32_u *)v28 = v30;
            }
            *(uint128_t *)(((char *)((void *)v8)) + 1280) = *(uint128_t *)(((char *)((void *)this)) + 1280);
            v31 = ((char *)((void *)v8)) + 1312;
            v32 = ((char *)((void *)this)) + 1312;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v31, *(uint128_u *)v32)) & 7) != 0) {
                *(uint128_t *)v31 = *(uint128_t *)v32;
            }
            *(uint128_t *)(((char *)((void *)v8)) + 1328) = *(uint128_t *)(((char *)((void *)this)) + 1328);
            v33 = ((char *)((void *)v8)) + 1360;
            v34 = ((char *)((void *)this)) + 1360;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v33, *(uint128_u *)v34)) & 7) != 0) {
                *(uint128_t *)v33 = *(uint128_t *)v34;
            }
            v35 = ((char *)((void *)v8)) + 1392;
            v36 = ((char *)((void *)this)) + 1392;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v35, *(uint128_u *)v36)) & 7) != 0) {
                *(uint128_t *)v35 = *(uint128_t *)v36;
            }
            v37 = ((char *)((void *)v8)) + 1456;
            v38 = ((char *)((void *)this)) + 1456;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v37, *(uint128_u *)v38)) & 7) != 0) {
                *(uint128_t *)v37 = *(uint128_t *)v38;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 1524) = this->f0x5f4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1556) = this->f0x614_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1588) = this->f0x634_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1620) = this->f0x654_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1652) = this->f0x674_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1684) = this->f0x694_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1716) = this->f0x6b4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1748) = this->f0x6d4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1780) = this->f0x6f4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1812) = this->f0x714_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1844) = this->f0x734_32;
            v39 = this->f0x770_32;
            v40 = ((char *)((void *)v8)) + 1904;
            if (v39 != *(uint32_u *)v40) {
                *(uint32_u *)v40 = v39;
            }
            v41 = this->f0x820_64;
            v42 = ((char *)((void *)v8)) + 2080;
            if (*(uint64_u *)v42 != v41) {
                *(uint64_u *)v42 = v41;
            }
            *(uint64_u *)(((char *)((void *)v8)) + 2104) = this->f0x838_64;
            *(uint32_u *)(((char *)((void *)v8)) + 2128) = this->f0x850_32;
            v43 = this->f0x868_32;
            v44 = ((char *)((void *)v8)) + 2152;
            if (*(uint32_u *)v44 != v43) {
                *(uint32_u *)v44 = v43;
            }
            if ((void *)v8 != this) {
                v45 = ((char *)((void *)v8)) + 2252;
                *(uint32_u *)v45 = 0;
                v46 = this->f0x8cc_32;
                if (v46 != 0) {
                    v47 = ((char *)((void *)v8)) + 2248;
                    if (*(uint32_u *)v47 < v46) {
                        *(uint32_u *)v47 = v46;
                    }
                    memcpy(((char *)((void *)v8)) + 2256, ((char *)((void *)this)) + 2256, (uint64_t)v46 << 2);
                    *(uint32_u *)v45 = v46;
                }
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2472) = this->f0x9a8_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2504) = this->f0x9c8_32;
            *(uint8_t *)(((char *)((void *)v8)) + 2509) = this->f0x9cd_8;
            *(uint128_t *)(((char *)((void *)v8)) + 2512) = *(uint128_t *)(((char *)((void *)this)) + 2512);
            *(uint32_u *)(((char *)((void *)v8)) + 2056) = this->f0x808_32;
            v48 = this->f0x880_32;
            v49 = ((char *)((void *)v8)) + 2176;
            if (v48 != *(uint32_u *)v49) {
                *(uint32_u *)v49 = v48;
            }
            v50 = this->f0x898_32;
            v51 = ((char *)((void *)v8)) + 2200;
            if (v50 != *(uint32_u *)v51) {
                *(uint32_u *)v51 = v50;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
