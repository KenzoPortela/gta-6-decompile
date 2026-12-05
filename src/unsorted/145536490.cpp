#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145536490.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/1418ad2c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/145181e40.h"

int32_t class_1465f8f20::vf14(uint32_t a2, uint64_t a3)
{
    uint64_t r12;
    int32_t v1, v2, v4, v6, v8, v41, v55, v56, v58, v59, v60, v61, v75;
    uint32_t v3, v7, v10, v12, v24, v38, v49, v67;
    bool v5;
    uint8_t v9;
    void *v11, *v15, *v16, *v17, *v19, *v20, *v23, *v25, *v29, *v30, *v33, *v34, *v35, *v36, *v37, *v43,
        *v47, *v50, *v51, *v63, *v64, *v65, *v66, *v71, *v72, *v73;
    uint64_t v13, v14, v18, v26, v27, v28, v31, v42, v44, v45, v46, v48, v54, v74;
    v256_t v21, v22, v39, v40, v52, v53, v68, v69;
    uint16_t v32, v62, v70;
    int16_t v57;
    uint8_t local_1dc[3];
    uint8_t local_1d8[32];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0x1a4_32;
    *(uint32_u *)&local_1d8[8] = a2;
    *(uint64_u *)&local_1d8[16] = a3;
    v2 = v1 % 2;
    v3 = v1 + 1;
    *(uint32_u *)&local_1d8[12] = v2;
    v4 = (uint32_t)v1 + (uint64_t)-((uint32_t)((uint32_t)v1 + (uint64_t)(v3 >> 31) + 1) & 0xfffffffe) + 1;
    v5 = this->f0x1ad_8 != 0;
    v6 = v5 ? v2 : v1;
    if (v5) {
        v7 = v4;
    } else {
        v8 = this->f0x1a0_32;
        if (v8 == 0) {
            v7 = v4;
        } else {
            v7 = (int32_t)v3 % v8;
        }
    }
    v9 = this->f0x1ac_8;
    *(uint32_u *)&local_1d8[4] = v7;
    if (v9 != 255) {
        v10 = (r12 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v11 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        v12 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v11)), sub_145181e40(this->f0x7c_16), v10, 0, v12) != 1) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), this->f0x1ac_8);
        } else if (this->f0x1ae_8 == 1) {
            sub_144ddb0d0(local_1dc);
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
            v14 = (uint64_t)(uint32_t)*(int8_t *)v13 << 1;
            sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v14));
            *(uint8_t *)&local_1dc[2] = 0;
            sub_144ddb0d0(local_1d8);
            sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v14));
            *(uint8_t *)&local_1d8[2] = 0;
            v15 = ((char *)((void *)this)) + ((int64_t)v4 << 2);
            v16 = ((char *)(v15)) + 408;
            sub_140c40cf0(v16);
            v17 = ((char *)(v15)) + 410;
            sub_144ddb0e0(v17, *(uint16_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)&local_1d8[12] << 2) + 408));
            v18 = (uint64_t)(uint32_t)*(int8_t *)v13 << 1;
            sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v18));
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v18)), *(uint16_u *)v16);
            v19 = *(ptr_u *)&g_149ce1000;
            *(uint8_t *)&local_1d8[2] = 1;
            sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v19)) + v18));
            sub_144ddb0e0(((void *)(v18 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)v17);
            *(uint8_t *)&local_1dc[2] = 1;
            v20 = *(ptr_u *)&local_1d8[16];
            v21 = *(v256_u *)v20;
            v22 = *(v256_u *)(((char *)(v20)) + 32);
            v23 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1ac_8 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            v24 = *(uint32_u *)&local_1d8[8];
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v20)) + 52);
            *(v256_u *)&local_98[32] = v22;
            *(v256_u *)local_98 = v21;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v23)), v24, ((struct s_144ddab50_2 *)(local_98)));
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v13 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1d8);
            sub_144ddb0c0(*(uint16_u *)local_1d8);
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v13 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1dc);
            sub_144ddb0c0(*(uint16_u *)local_1dc);
        }
        this->f0x1ac_8 = 255;
    } else if (this->f0x1ae_8 == 1) {
        sub_144ddb0d0(local_1dc);
        v25 = *(ptr_u *)&g_149ce1000;
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        *(uint64_u *)&local_1d8[24] = v26;
        v27 = (uint32_t)*(int8_t *)v26;
        v28 = v27 << 1;
        sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v25)) + v28));
        *(uint8_t *)&local_1dc[2] = 0;
        sub_144ddb0d0(local_1d8);
        sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v28));
        *(uint8_t *)&local_1d8[2] = 0;
        sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v28));
        v29 = ((char *)((void *)this)) + ((int64_t)v4 << 2);
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v28)), *(uint16_u *)(((char *)(v29)) + 408));
        v30 = *(ptr_u *)&g_149ce1000;
        *(uint8_t *)&local_1d8[2] = 1;
        sub_144ddb0e0(local_1dc, *(uint16_u *)(((char *)(v30)) + v28));
        sub_144ddb0e0(((void *)(v28 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v29)) + 410));
        v31 = *(int32_u *)&local_1d8[4];
        *(uint8_t *)&local_1dc[2] = 1;
        v32 = *(uint16_u *)(((char *)((void *)this)) + (v31 << 1) + 180);
        if (v32 != 0xffff) {
            v33 = *(ptr_u *)&g_14ab73aa0;
            if (v33 == NULL) {
                v34 = *(ptr_u *)&local_1d8[24];
            } else {
                v34 = *(ptr_u *)&local_1d8[24];
                v35 = *(ptr_u *)(((char *)(v33)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v35 != NULL) {
                    v36 = ((char *)(v35)) + v32 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v36)) + 254) & 3) == 2) {
                        v37 = *(ptr_u *)&local_1d8[16];
                        v38 = *(uint32_u *)&local_1d8[8];
                        v39 = *(v256_u *)v37;
                        v40 = *(v256_u *)(((char *)(v37)) + 32);
                        *(v256_u *)&local_f8[52] = *(v256_u *)(((char *)(v37)) + 52);
                        *(v256_u *)&local_f8[32] = v40;
                        *(v256_u *)local_f8 = v39;
                        sub_144ddab50(((struct class_1465f7e20 *)(v36)), v38, ((struct s_144ddab50_2 *)(local_f8)));
                        v27 = (uint32_t)*(int8_t *)v34;
                    }
                }
            }
        } else {
            v34 = *(ptr_u *)&local_1d8[24];
        }
        sub_144ddb0e0(((void *)((v27 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1d8);
        sub_144ddb0c0(*(uint16_u *)local_1d8);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v34 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1dc);
        sub_144ddb0c0(*(uint16_u *)local_1dc);
    }
    v41 = this->f0x1a4_32;
    if (v41 < 0) {
        return 0;
    }
    if (v41 >= (int32_t)this->f0x1a0_32) {
        return 0;
    }
    v42 = (uint64_t)this + ((int64_t)v6 << 1) + 180;
    if (*(uint16_u *)v42 != 0xffff) {
        v43 = *(ptr_u *)&g_14ab73aa0;
        if (v43 != NULL) {
            if (*(uint64_u *)(((char *)(v43)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_144ddb0d0(local_1dc);
                v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
                v45 = (uint64_t)(uint32_t)*(int8_t *)v44 << 1;
                sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v45));
                *(uint8_t *)&local_1dc[2] = 0;
                sub_144ddb0d0(local_1d8);
                sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v45));
                *(uint8_t *)&local_1d8[2] = 0;
                if (this->f0x1ae_8 == 1) {
                    v46 = *(int32_u *)&local_1d8[12];
                    sub_144ddb0e0(local_1dc, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v45));
                    v47 = ((char *)((void *)this)) + (v46 << 2);
                    sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v45)), *(uint16_u *)(((char *)(v47)) + 408));
                    *(uint8_t *)&local_1dc[2] = 1;
                    sub_144ddb0e0(local_1d8, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v45));
                    v48 = v45 + *(uint64_u *)&g_149ce1000;
                    sub_144ddb0e0(((void *)(v48)), *(uint16_u *)(((char *)(v47)) + 410));
                    *(uint8_t *)&local_1d8[2] = 1;
                } else {
                    v48 = 0;
                }
                v49 = *(uint32_u *)&local_1d8[8];
                v50 = (void *)(*(uint16_u *)v42 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v43)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                v51 = *(ptr_u *)&local_1d8[16];
                v52 = *(v256_u *)v51;
                v53 = *(v256_u *)(((char *)(v51)) + 52);
                *(v256_u *)&local_158[32] = *(v256_u *)(((char *)(v51)) + 32);
                *(v256_u *)local_158 = v52;
                *(v256_u *)&local_158[52] = v53;
                v54 = sub_144ddab50(((struct class_1465f7e20 *)(v50)), v49, ((struct s_144ddab50_2 *)(local_158)));
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v44 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_1d8);
                sub_144ddb0c0(*(uint16_u *)local_1d8);
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v44 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1dc);
                sub_144ddb0c0(*(uint16_u *)local_1dc);
                if ((uint8_t)v54 != 0) {
                    return (v48 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        return 0;
    }
    v55 = this->f0x1a0_32;
    v56 = this->f0x1a4_32 + 1;
    if (((v56 >= v55) & this->f0x1af_8) == 1) {
        v57 = *(uint16_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
        v58 = this->f0x1a8_32;
        if (((v57 != -1) & (v58 > v57)) != 0) {
            v59 = v56;
        } else {
            v60 = v56 % v55;
            this->f0x1a8_32 = v58 + 1;
            v59 = v60;
        }
    } else {
        v59 = v56;
    }
    v61 = *(uint32_u *)&local_1d8[4];
    this->f0x1a4_32 = v59;
    v62 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v61 << 1) + 180);
    if (v62 == 0xffff) {
        return 0;
    }
    v63 = *(ptr_u *)&g_14ab73aa0;
    if (v63 == NULL) {
        return 0;
    }
    v64 = *(ptr_u *)(((char *)(v63)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v64 == NULL || v59 >= v55) {
        return 0;
    }
    if (this->f0x1ae_8 == 0) {
        v65 = ((char *)(v64)) + v62 * *(uint32_u *)&g_14ab73a88;
        if ((*(uint8_t *)(((char *)(v65)) + 254) & 3) != 2) {
            v66 = *(ptr_u *)&local_1d8[16];
            v67 = *(uint32_u *)&local_1d8[8];
            v68 = *(v256_u *)v66;
            v69 = *(v256_u *)(((char *)(v66)) + 32);
            *(v256_u *)&local_1b8[52] = *(v256_u *)(((char *)(v66)) + 52);
            *(v256_u *)&local_1b8[32] = v69;
            *(v256_u *)local_1b8 = v68;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v65)), v67, ((struct s_144ddab50_2 *)(local_1b8)));
        }
    }
    if (v6 < 0) {
        return 1;
    }
    v70 = *(uint16_u *)v42;
    if (v70 == 0xffff) {
        return 1;
    }
    v71 = *(ptr_u *)&g_14ab73aa0;
    if (v71 == NULL) {
        return 1;
    }
    v72 = *(ptr_u *)(((char *)(v71)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v72 == NULL) {
        return 1;
    }
    v73 = ((char *)(v72)) + v70 * *(uint32_u *)&g_14ab73a88;
    v74 = *(uint64_u *)(*(uint64_u *)v73 + 80);
    if (v74 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v73, 1);
    } else if (v74 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v73, 1);
    } else {
        ((fn_t)v74)(v73, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v6, 0);
    sub_1418ad2c0(this, (uint32_t)v6);
    if (this->f0x1ad_8 != 0) {
        return 1;
    }
    v75 = this->f0x1a4_32 + 1;
    if (v75 >= (int32_t)this->f0x1a0_32) {
        return 1;
    }
    this->f0x1ac_8 = v75;
    return 1;
}
