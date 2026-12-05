#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b74c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"

void class_146634ce0::vf21()
{
    uint128_t v1;
    bool v2;
    uint64_t v3, v4, v5, v9, v10, v11, v15, v16, v17, v21, v22, v23, v27, v28, v32, v33, v34, v38, v39,
        v40, v44, v45, v46;
    struct s_1445b74c0_36 *v6;
    uint16_t v7, v13, v19, v25, v30, v36, v42, v48;
    uint32_t v8, v14, v20, v26, v31, v37, v43, v49;
    struct s_1445b74c0_37 *v12;
    struct s_1445b74c0_38 *v18;
    struct s_1445b74c0_39 *v24;
    struct s_1445b74c0_32 *v29;
    struct s_1445b74c0_33 *v35;
    struct s_1445b74c0_34 *v41;
    struct s_1445b74c0_35 *v47;
    uint8_t local_28[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_28);
    v1 = v_fcmp_ugt32x4((uint128_t)*(uint64_u *)&local_28[8], (uint128_t)*(uint64_u *)local_28);
    v2 = ((uint8_t)movemask64x2(v_shuffle32x4(v1, v1, 0, 0, 5, 5)) & 3) != 3;
    if (!v2) {
        if (((uint32_t)this->f0x6a_16 & 1) == 0) {
            return;
        }
    }
    v3 = this->f0xf0_64;
    if (v2) {
        if (v3 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xe8_64 + v4)));
                if (v6 == NULL) goto continue_b33;
                v7 = v6->f0x6a_16;
                if ((int8_t)v7 <= -1) {
                    v8 = ((uint32_t)v7 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v6->f0x6a_16 = v8;
                    VCALL(v6, 21)(v6, v8);
                    v3 = this->f0xf0_64;
                }
            continue_b33:
                v5 = v5 + 1;
                v4 = v4 + 16;
            } while (v5 < v3);
        }
        v9 = this->f0x110_64;
        if (v9 != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x108_64 + v10)));
                if (v12 == NULL) goto continue_b39;
                v13 = v12->f0x6a_16;
                if ((int8_t)v13 <= -1) {
                    v14 = ((uint32_t)v13 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v12->f0x6a_16 = v14;
                    VCALL(v12, 21)(v12, v14);
                    v9 = this->f0x110_64;
                }
            continue_b39:
                v11 = v11 + 1;
                v10 = v10 + 16;
            } while (v11 < v9);
        }
        v15 = this->f0x130_64;
        if (v15 != 0) {
            v16 = 0;
            v17 = 0;
            do {
                v18 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x128_64 + v16)));
                if (v18 == NULL) goto continue_b45;
                v19 = v18->f0x6a_16;
                if ((int8_t)v19 <= -1) {
                    v20 = ((uint32_t)v19 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                    v18->f0x6a_16 = v20;
                    VCALL(v18, 21)(v18, v20);
                    v15 = this->f0x130_64;
                }
            continue_b45:
                v17 = v17 + 1;
                v16 = v16 + 16;
            } while (v17 < v15);
        }
        v21 = this->f0x150_64;
        if (v21 == 0) {
            return;
        }
        v22 = 0;
        v23 = 0;
        for (;;) {
            v24 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x148_64 + v22)));
            if (v24 == NULL) goto continue_b51;
            v25 = v24->f0x6a_16;
            if ((int8_t)v25 <= -1) {
                v26 = ((uint32_t)v25 & 0xfffffffe) | ((uint32_t)this->f0x6a_16 & 1);
                v24->f0x6a_16 = v26;
                VCALL(v24, 21)(v24, v26);
                v21 = this->f0x150_64;
            }
        continue_b51:
            v23 = v23 + 1;
            if (v23 >= v21) {
                return;
            }
            v22 = v22 + 16;
        }
    }
    if (v3 != 0) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xe8_64 + v27)));
            if (v29 == NULL) goto continue_b8;
            v30 = v29->f0x6a_16;
            if ((int8_t)v30 <= -1) {
                v31 = (uint32_t)v30 | 1;
                v29->f0x6a_16 = v31;
                VCALL(v29, 21)(v29, v31);
                v3 = this->f0xf0_64;
            }
        continue_b8:
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < v3);
    }
    v32 = this->f0x110_64;
    if (v32 != 0) {
        v33 = 0;
        v34 = 0;
        do {
            v35 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x108_64 + v33)));
            if (v35 == NULL) goto continue_b14;
            v36 = v35->f0x6a_16;
            if ((int8_t)v36 <= -1) {
                v37 = (uint32_t)v36 | 1;
                v35->f0x6a_16 = v37;
                VCALL(v35, 21)(v35, v37);
                v32 = this->f0x110_64;
            }
        continue_b14:
            v34 = v34 + 1;
            v33 = v33 + 16;
        } while (v34 < v32);
    }
    v38 = this->f0x130_64;
    if (v38 != 0) {
        v39 = 0;
        v40 = 0;
        do {
            v41 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x128_64 + v39)));
            if (v41 == NULL) goto continue_b20;
            v42 = v41->f0x6a_16;
            if ((int8_t)v42 <= -1) {
                v43 = (uint32_t)v42 | 1;
                v41->f0x6a_16 = v43;
                VCALL(v41, 21)(v41, v43);
                v38 = this->f0x130_64;
            }
        continue_b20:
            v40 = v40 + 1;
            v39 = v39 + 16;
        } while (v40 < v38);
    }
    v44 = this->f0x150_64;
    if (v44 == 0) {
        return;
    }
    v45 = 0;
    v46 = 0;
    do {
        v47 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0x148_64 + v45)));
        if (v47 == NULL) goto continue_b26;
        v48 = v47->f0x6a_16;
        if ((int8_t)v48 <= -1) {
            v49 = (uint32_t)v48 | 1;
            v47->f0x6a_16 = v49;
            VCALL(v47, 21)(v47, v49);
            v44 = this->f0x150_64;
        }
    continue_b26:
        v46 = v46 + 1;
        v45 = v45 + 16;
    } while (v46 < v44);
    return;
}
