#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439892f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/140052c00.h"
#include "unsorted/14010ae60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14038d530.h"
#include "unsorted/140471f00.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140675b60.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/140b47ee0.h"
#include "unsorted/141fcb7b0.h"
#include "unsorted/142dbcf10.h"
#include "unsorted/142dbe0f0.h"
#include "unsorted/143989710.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e9af80.h"
#include "unsorted/144ede870.h"
#include "unsorted/144f7b660.h"
#include "unsorted/144f7b6b0.h"
#include "unsorted/144f97b70.h"
#include "unsorted/14537bf80.h"
#include "unsorted/1455b38e0.h"
#include "unsorted/1455c2b30.h"
#include "unsorted/1455c2b80.h"
#include "unsorted/1455c2ba0.h"

void class_14651e490::vf32(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm2;
    uint128_t v1, v3, v37;
    void *v2, *v4, *v5, *v7, *v26, *v31, *v40, *v50;
    uint64_t v6, v21, v25, v29, v32, v39;
    uint8_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v33, v34, v41, v42, v43,
        v44, v45, v46, v47;
    struct s_1439892f0_32 *v10;
    struct s_1439892f0_33 *v23;
    struct s_142dbe0f0_0 *v27;
    uint32_t v28, v30;
    float v35, v36, v51, v52;
    struct s_140471f00_0 *v38;
    struct s_1439892f0_34 *v48;
    struct s_1439892f0_35 *v49;
    struct s_144f7b6b0_0 *v53;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_60[32];

    if (this->f0x660_8 != 1) {
        if ((this->f0x214_32 >> 19) & 1) {
            v1 = 0;
        } else {
            v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
        }
        v2 = ((char *)((void *)this)) + 1616;
        *(uint128_t *)v2 = v_fadd32x4(v1, *(uint128_u *)v2);
    } else {
        if ((this->f0x214_32 >> 19) & 1) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        }
        *(uint128_t *)(((char *)((void *)this)) + 1616) = v3;
        this->f0x660_8 = 0;
    }
    v4 = (void *)this->f0x30_64;
    v5 = (void *)a6;
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = ((char *)(v4)) + v6;
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
        v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v9 << 3) + 160)));
    } else {
        v11 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v11 != 30) {
            v12 = v11;
            v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v12 << 3) + 160)));
        } else {
            v13 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v13 != 30) {
                v14 = v13;
                v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v14 << 3) + 160)));
            } else {
                v15 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v15 != 30) {
                    v16 = v15;
                    v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v16 << 3) + 160)));
                } else {
                    v17 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v17 != 30) {
                        v18 = v17;
                        v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v18 << 3) + 160)));
                    } else {
                        v19 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v19 != 30) {
                            v20 = v19;
                            v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v20 << 3) + 160)));
                        } else {
                            v10 = NULL;
                        }
                    }
                }
            }
        }
    }
    v21 = this->f0x8_64;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v5 = 0;
    v22 = *(uint8_t *)(((char *)(v4)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v22 != 30) {
        v23 = ((struct s_1439892f0_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v22 << 3) + 160)));
        if (v23 != NULL) {
            if ((((uint8_t)sub_144edeee0(((struct s_140003a10_33 *)(v23->f0x1b8_64))) ^ 1) | (uint8_t)a2) == 0) {
                if ((uint8_t)sub_141fcb7b0(v4) == 0) {
                    *(uint8_t *)v5 = 1;
                    return;
                }
                xmm2 = __clobbered_xmm2;
            }
        }
    }
    v5 = (void *)a7;
    v24 = v10->f0x119_8;
    if ((v24 & 0x10) != 0) {
        *(uint8_t *)v5 = (v24 >> 4) & 1;
        return;
    }
    if (v10->f0x116_8 == 0) {
        if (((v10->f0x11a_8 | v24) & 8) == 0) {
            *(uint8_t *)v5 = (v24 >> 4) & 1;
            return;
        }
    } else if ((v24 & 8) == 0) {
        *(uint8_t *)v5 = (v24 >> 4) & 1;
        return;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0))) != 0) {
            *(uint8_t *)v5 = 1;
            return;
        }
    }
    v25 = v21 & 0xfffffffffffffff0;
    *(uint8_t *)a3 = 1;
    *(uint8_t *)a4 = 1;
    v26 = (void *)(v25 + 156);
    sub_1455b38e0(((struct s_140486050_35 *)(sub_144e726b0(*(uint32_u *)v26))), 1);
    v27 = (struct s_142dbe0f0_0 *)sub_1455c2b30(*(uint32_u *)v26);
    if (v27 != NULL) {
        sub_142dbe0f0(v27);
        xmm2 = __clobbered_xmm2;
    }
    sub_1455c2b80(this);
    v28 = this->f0x218_32;
    if ((*(uint8_t *)(v25 + 233) & 1) != 0) {
        v29 = v28;
    } else {
        v30 = v28 & 0xfdffffff;
        this->f0x218_32 = v30;
        v29 = v30;
    }
    v31 = (void *)a5;
    v32 = sub_144f7b660(v29);
    v33 = v10->f0x119_8;
    v34 = v33;
    if ((uint8_t)v32 == 0 && (v33 & 4) != 0) {
        v35 = *(float_u *)v31;
        xmm2 = v10->f0x10c_32;
        *(uint32_u *)v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 <= 0.0f), (uint128_t)as_u32(v35), xmm2);
        v34 = v10->f0x119_8;
    }
    v10->f0x119_8 = v34 | 4;
    if ((int8_t)this->f0x211_8 >= 0) {
        v36 = this->f0x974_f32 - this->f0x970_f32;
        if ((uint8_t)sub_14537bf80(this->f0x8_64, ((void *)(this->f0x30_64)), v36) == 0) {
            xmm2 = (uint128_t)as_u32(v36);
        } else {
            sub_144f97b70(v4, local_98);
            if (*(uint8_t *)local_98 != 0) {
                v37 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_140b47ee0)(this, *(uint32_u *)v31,   &v37);
            }
            sub_1406cf950(this, *(uint32_u *)v31, v37);
            xmm2 = __clobbered_xmm2;
        }
    }
    v38 = (struct s_140471f00_0 *)sub_1455c2ba0(*(uint32_u *)v26);
    if (v38 != NULL) {
        sub_140471f00(v38);
        xmm2 = __clobbered_xmm2;
    }
    v39 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v40 = ((char *)(v4)) + v39;
    v41 = *(uint8_t *)(((char *)(v40)) + 24);
    if (v41 != 30) {
        v42 = v41;
    } else {
        v43 = *(uint8_t *)(((char *)(v40)) + 25);
        if (v43 != 30) {
            v42 = v43;
        } else {
            v44 = *(uint8_t *)(((char *)(v40)) + 26);
            if (v44 != 30) {
                v42 = v44;
            } else {
                v45 = *(uint8_t *)(((char *)(v40)) + 27);
                if (v45 != 30) {
                    v42 = v45;
                } else {
                    v46 = *(uint8_t *)(((char *)(v40)) + 28);
                    if (v46 != 30) {
                        v42 = v46;
                    } else {
                        v47 = *(uint8_t *)(((char *)(v40)) + 29);
                        if (v47 == 30) goto L_b54;
                        v42 = v47;
                    }
                }
            }
        }
    }
    v48 = ((struct s_1439892f0_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v42 << 3) + 160)));
    if (v48 != NULL) {
        v49 = (struct s_1439892f0_35 *)v48->f0xe8_64;
        if (v49 != NULL) {
            v50 = ((char *)((void *)v49)) + (((uint32_t)v49->f0x30_8 ^ 1) << 4);
            if (*(uint8_t *)(((char *)(v50)) + 30) >= 2) {
                sub_14428c2f0(v49, &local_a8, xmm2);
                v51 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v50)) + 24);
                v52 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v50)) + 28) * 255.0f;
                *(ptr_u *)local_60 = local_98;
                *(ptr_u *)&local_60[8] = (void *)sub_143989710;
                *(ptr_u *)&local_60[16] = (void *)sub_1405591b0;
                *(uint64_u *)local_98 = v25;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(uint128_t *)&local_98[16] = local_a8;
                *(float_u *)&local_98[32] = v51 / v52;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
L_b54:
    v53 = (struct s_144f7b6b0_0 *)sub_144e6ea40(*(uint32_u *)v26);
    if (v53 == NULL) {
        return;
    }
    sub_144f7b6b0(v53, 0);
    return;
}
