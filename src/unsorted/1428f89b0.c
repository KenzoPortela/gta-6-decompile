#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f89b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_1428f89b0(struct s_1428f89b0_0 *a1, struct s_1428f89b0_1 *a2)
{
    struct s_1428f89b0_33 *v1, *v6;
    uint128_t v2, v3, v4;
    uint64_t v5, v7, v9, v10, v11, v14, v16, v17, v20, v22, v23, v26, v28, v29, v35, v39, v41, v44, v46,
        v53, v57, v59, v62, v64, v71, v76;
    struct s_1428f89b0_39 *v8;
    struct s_1428f89b0_34 *v12;
    uint16_t v13, v19, v25, v32, v33, v36;
    struct s_1428f89b0_41 *v15, *v21, *v27, *v30, *v34, *v37, *v40, *v58, *v75;
    struct s_1428f89b0_36 *v18;
    struct s_1428f89b0_35 *v24;
    struct s_1428f89b0_45 *v31, *v74;
    struct s_1428f89b0_48 *v38;
    struct s_1428f89b0_50 *v42, *v43, *v60, *v61;
    void *v45, *v47, *v48, *v49, *v50, *v51, *v52, *v54, *v55, *v63, *v65, *v66, *v67, *v68, *v69, *v70,
        *v72, *v73;
    struct s_1428f89b0_52 *v56;
    uint32_t local_158;
    uint16_t local_154;
    uint8_t local_150[6];
    uint8_t local_148[224];

    *(uint64_u *)&local_148[120] = 0x3f80000000000000;
    *(uint64_u *)&local_148[128] = 0x3f800000;
    *(uint32_u *)&local_148[136] = 0;
    *(uint64_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[208] = 0;
    v1 = (struct s_1428f89b0_33 *)a1->f0x8_64;
    v2 = v_umin16x8(v_umin16x8((uint128_t)v1->f0x38_32, (uint128_t)*(uint32_u *)(a1->f0x10_64 + 56)), v_umin16x8((uint128_t)*(uint32_u *)(a1->f0x18_64 + 56), (uint128_t)*(uint32_u *)(a1->f0x28_64 + 56)));
    v3 = v_sitof32x4(v_zext16to32x4((uint64_t)v2));
    *(uint128_t *)&local_148[32] = insert128(v3, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), 64, 64);
    *(uint128_t *)&local_148[48] = *(uint128_t *)((void *)a1 + 144);
    v4 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)&local_148[16] = *(uint128_t *)((void *)a1 + 112);
    *(uint128_t *)local_148 = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint16_u *)&g_1487675b0;
        v6 = (struct s_1428f89b0_33 *)a1->f0x8_64;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        if (v6 == NULL) {
            v9 = 0;
        } else {
            v9 = v6->f0x28_64;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(uint16_u *)&g_1487675b0;
        v8 = *(ptr_u *)v7;
        v9 = v1->f0x28_64;
    }
    if ((uint16_t)v5 != 0) {
        v10 = (uint32_t)(uint16_t)v5 >> 2;
        v11 = (uint64_t)v8 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v8, v5, 0);
            *(uint16_u *)((void *)v8 + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1428f89b0_34 *)a1->f0x10_64;
    v13 = *(uint16_u *)&g_1487675b2;
    if (v12 == NULL) {
        v14 = 0;
    } else {
        v14 = v12->f0x28_64;
    }
    if (v13 != 0) {
        v15 = *(ptr_u *)v7;
        v16 = (uint32_t)v13 >> 2;
        v17 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v15, v13, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1428f89b0_36 *)a1->f0x18_64;
    v19 = *(uint16_u *)&g_1487675b4;
    if (v18 == NULL) {
        v20 = 0;
    } else {
        v20 = v18->f0x28_64;
    }
    if (v19 != 0) {
        v21 = *(ptr_u *)v7;
        v22 = (uint32_t)v19 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v21, v19, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1428f89b0_35 *)a1->f0x28_64;
    v25 = *(uint16_u *)&g_1487675b6;
    if (v24 == NULL) {
        v26 = 0;
    } else {
        v26 = v24->f0x28_64;
    }
    if (v25 != 0) {
        v27 = *(ptr_u *)v7;
        v28 = (uint32_t)v25 >> 2;
        v29 = (uint64_t)v27 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v26) {
            *(uint64_u *)v29 = v26;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v27, v25, 0);
            *(uint16_u *)((void *)v27 + (v28 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v7;
    local_154 = a2->f0x16_16;
    local_158 = a2->f0x12_32;
    v31 = (struct s_1428f89b0_45 *)a2->f0x8_64;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v30->f0x121a4_8 = 1;
        v32 = local_154;
        *(uint32_u *)local_150 = local_158;
        *(uint16_u *)&local_150[4] = v32;
        sub_144dbce00(v30, 1, v31, local_150, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_1487675aa;
    if (v33 != 0) {
        v34 = *(ptr_u *)v7;
        v35 = (uint64_t)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)a2) {
            *(ptr_u *)v35 = a2;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint16_u *)&g_1487674f0;
    if (v36 != 0) {
        v37 = *(ptr_u *)v7;
        sub_144da8e20(v37, v36, sub_144e3d460(v37, v36, local_148, 240));
        *(uint16_u *)((void *)v37 + ((uint64_t)((uint32_t)v36 >> 2) << 1) + 0x70c0) = 0;
    }
    v38 = *(ptr_u *)&g_148767580;
    v39 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(ptr_u *)v7;
    v41 = v38->f0xc70_64 + (uint64_t)((*(uint32_u *)(v38->f0xc68_64 + (v39 << 2)) >> 15) & 0x1ff) * 24;
    v40->f0x12298_64 = v41 + 144;
    v42 = *(ptr_u *)(v38->f0xc60_64 + ((uint64_t)*(uint8_t *)(v41 + 149) << 3));
    v43 = (struct s_1428f89b0_50 *)v40->f0x10_64;
    if (v43 != v42) {
        if (v42 == NULL || v43 == NULL) {
            v44 = 0x700002f0ff;
        } else {
            v45 = (void *)v43->f0xe8_64;
            if (v45 == NULL) {
                v46 = 4113;
            } else {
                v47 = (void *)v42->f0xe8_64;
                if (v47 == NULL) {
                    v46 = 4113;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v47) {
                    v46 = 4113;
                } else if (v42->f0x108_8 != v43->f0x108_8) {
                    v46 = 4113;
                } else {
                    v46 = 0;
                }
            }
            v48 = (void *)v43->f0xf0_64;
            if (v48 == NULL) {
                v46 = v46 | 0x2022;
            } else {
                v49 = (void *)v42->f0xf0_64;
                if (v49 == NULL) {
                    v46 = v46 | 0x2022;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v49) {
                    v46 = v46 | 0x2022;
                } else if (v42->f0x109_8 != v43->f0x109_8) {
                    v46 = v46 | 0x2022;
                }
            }
            v50 = (void *)v43->f0xf8_64;
            if (v50 == NULL) {
                v46 = v46 | 0x4044;
            } else {
                v51 = (void *)v42->f0xf8_64;
                if (v51 == NULL) {
                    v46 = v46 | 0x4044;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v51) {
                    v46 = v46 | 0x4044;
                } else if (v42->f0x10a_8 != v43->f0x10a_8) {
                    v46 = v46 | 0x4044;
                }
            }
            v52 = (void *)v43->f0x100_64;
            if (v52 == NULL) {
                v53 = v46 | 0x8088;
                v44 = v53 | 0x20000;
            } else {
                v54 = (void *)v42->f0x100_64;
                if (v54 == NULL) {
                    v46 = v46 | 0x8088;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v46 = v46 | 0x8088;
                } else if (v42->f0x10b_8 != v43->f0x10b_8) {
                    v46 = v46 | 0x8088;
                }
                v44 = v46 | 0x20000;
            }
        }
        v40->f0x10_64 = (uint64_t)v42;
        v40->f0x20_64 = v40->f0x20_64 | v44;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = *(ptr_u *)v7;
    }
    v40->f0x121a4_8 = 1;
    sub_140056a20(v40, 1, 1, 1);
    if ((*(uint32_u *)v40->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v40) != 0) {
            v55 = (void *)v40->f0x12198_64;
            while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                sub_140037a50(v55, 0, 1);
            }
            sub_140056cb0(v40, __noarg, __noarg);
        }
    }
    v56 = *(ptr_u *)&g_148767580;
    v57 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)v7;
    v59 = v56->f0xc70_64 + (uint64_t)((*(uint32_u *)(v56->f0xc68_64 + (v57 << 2)) >> 15) & 0x1ff) * 24;
    v58->f0x12298_64 = v59 + 120;
    v60 = *(ptr_u *)(v56->f0xc60_64 + ((uint64_t)*(uint8_t *)(v59 + 125) << 3));
    v61 = (struct s_1428f89b0_50 *)v58->f0x10_64;
    if (v61 != v60) {
        if (v60 == NULL || v61 == NULL) {
            v62 = 0x700002f0ff;
        } else {
            v63 = (void *)v61->f0xe8_64;
            if (v63 == NULL) {
                v64 = 4113;
            } else {
                v65 = (void *)v60->f0xe8_64;
                if (v65 == NULL) {
                    v64 = 4113;
                } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                    v64 = 4113;
                } else if (v60->f0x108_8 != v61->f0x108_8) {
                    v64 = 4113;
                } else {
                    v64 = 0;
                }
            }
            v66 = (void *)v61->f0xf0_64;
            if (v66 == NULL) {
                v64 = v64 | 0x2022;
            } else {
                v67 = (void *)v60->f0xf0_64;
                if (v67 == NULL) {
                    v64 = v64 | 0x2022;
                } else if (*(uint64_u *)v66 != *(uint64_u *)v67) {
                    v64 = v64 | 0x2022;
                } else if (v60->f0x109_8 != v61->f0x109_8) {
                    v64 = v64 | 0x2022;
                }
            }
            v68 = (void *)v61->f0xf8_64;
            if (v68 == NULL) {
                v64 = v64 | 0x4044;
            } else {
                v69 = (void *)v60->f0xf8_64;
                if (v69 == NULL) {
                    v64 = v64 | 0x4044;
                } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                    v64 = v64 | 0x4044;
                } else if (v60->f0x10a_8 != v61->f0x10a_8) {
                    v64 = v64 | 0x4044;
                }
            }
            v70 = (void *)v61->f0x100_64;
            if (v70 == NULL) {
                v71 = v64 | 0x8088;
                v62 = v71 | 0x20000;
            } else {
                v72 = (void *)v60->f0x100_64;
                if (v72 == NULL) {
                    v64 = v64 | 0x8088;
                } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                    v64 = v64 | 0x8088;
                } else if (v60->f0x10b_8 != v61->f0x10b_8) {
                    v64 = v64 | 0x8088;
                }
                v62 = v64 | 0x20000;
            }
        }
        v58->f0x10_64 = (uint64_t)v60;
        v58->f0x20_64 = v58->f0x20_64 | v62;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v58 = *(ptr_u *)v7;
    }
    v58->f0x121a4_8 = 1;
    sub_140056a20(v58, ((uint32_t)(uint16_t)v2 + 15) >> 4, ((uint32_t)(uint16_t)(v2 >> 16) + 15) >> 4, 1);
    if ((*(uint32_u *)v58->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v58) != 0) {
            v73 = (void *)v58->f0x12198_64;
            while ((*(uint32_u *)v73 & 0xe000000) != 0x2000000) {
                sub_140037a50(v73, 0, 1);
            }
            sub_140056cb0(v58, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = (struct s_1428f89b0_45 *)a2->f0x8_64;
    v75 = *(ptr_u *)v7;
    if ((v74->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v74->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v75->f0x121a4_8 = 1;
        *(uint32_u *)local_150 = 0xffffffff;
        *(uint16_u *)&local_150[4] = 0xffff;
        v76 = (uint64_t)local_150;
    } else {
        if ((uint16_t)((uint32_t)v74->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_150[4] = a2->f0x16_16;
        *(uint32_u *)local_150 = a2->f0x12_32;
        v75->f0x121a4_8 = 1;
        v76 = (uint64_t)local_150;
    }
    sub_144dbce00(v75, 0, v74, v76, 259);
    return;
}
