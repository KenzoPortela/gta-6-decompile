#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141933960.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/140073c90.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/14047cb80.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d11850.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1432ed900.h"
#include "unsorted/14333e640.h"
#include "unsorted/14333e6f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/14530eff0.h"

int32_t class_1463f90a0::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t r13;
    uint64_t r12;
    bool v1;
    uint64_t v2, v4, v6, v11, v17, v18, v22, v23, v26, v27, v39, v40;
    struct s_141933960_32 *v3;
    uint32_t v5, v8, v12, v19, v20, v21, v25, v31, v33, v34, v35, v42;
    struct s_141933960_34 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_141933960_35 *v13;
    int32_t v14, v24, v36, v37;
    struct s_141933960_36 *v28;
    struct s_141933960_37 *v29;
    struct s_141933960_38 *v30;
    struct s_141933960_39 *v32;
    uint8_t v38, v41;
    uint32_t local_58;
    uint8_t local_54[20];

    if (a3 == NULL) {
        r12 = 0;
        return r12;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141933960_32 *)sub_144fa4a90(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            v3 = NULL;
        } else {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3->f0x18_64 + 97) & 0x40) != 0) {
                return r12;
            }
            v2 = (r13 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v4 == 0) {
        r12 = 0;
        return r12;
    }
    v5 = this->f0x10_32;
    *(uint64_u *)&local_54[12] = v2;
    v6 = sub_140d0e1c0(v5, a2);
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    *(uint32_u *)local_54 = v6;
    if ((((uint32_t)v6 == 0) | (v7 == NULL)) != 0) {
        r12 = 0;
        return r12;
    }
    if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
        v8 = v7->f0x14_32;
        if (v8 == 0) {
            r12 = 0;
            return r12;
        }
        v9 = (void *)v7->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(((char *)(v9)) + v11);
            v13 = ((struct s_141933960_35 *)(((char *)(v10)) + v12));
            if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == (uint32_t)v6) break;
            v11 = v11 + 4;
            if ((uint64_t)v8 << 2 == v11) {
                r12 = 0;
                return r12;
            }
        }
    } else {
        v14 = v7->f0x14_32 - 1;
        if (v14 < 0) {
            r12 = 0;
            return r12;
        }
        v15 = (void *)v7->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v17 = 0;
        v18 = (uint32_t)v14;
        for (;;) {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
            v13 = ((struct s_141933960_35 *)(((char *)(v16)) + v20));
            v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
            if (v21 == (uint32_t)v6) break;
            if (v21 > (uint32_t)v6) {
                v18 = v19 - 1;
            } else {
                v17 = v19 + 1;
            }
            if ((int32_t)v17 > (int32_t)v18) {
                r12 = 0;
                return r12;
            }
        }
    }
    if (v13 == NULL || v13->f0x19_8 != 1) {
        r12 = 0;
        return r12;
    }
    if (!v1) {
        v22 = sub_144fa4c80(a2, 26);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v22 != 0) {
            return r12;
        }
        v23 = sub_14530eff0(a2, 49);
        v6 = (uint32_t)v6;
        if ((uint8_t)v23 != 0) {
            if ((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(a2)), a3, ((struct class_1462e6510 *)(a2))) == 0) {
                return r12;
            }
        }
    }
    v24 = (uint32_t)sub_140d15860(((struct class_146396d00 *)(v4 + 400)), (uint32_t)v6);
    if (v24 <= 0 && this->f0x2c_8 != 0) {
        r12 = 0;
        return r12;
    }
    v25 = *(uint32_u *)&g_149251580;
    local_58 = v24;
    if (v25 == 0) {
        v26 = v25;
    } else {
        v27 = 0;
        v26 = v25;
        do {
            if (v27 > 9) goto continue_b45;
            v28 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v27 << 3))));
            if ((((void *)v28 == a2) | (v28 == NULL)) != 0) goto continue_b45;
            v29 = (struct s_141933960_37 *)sub_144fa4a90(v28->f0x9c_32);
            v30 = (struct s_141933960_38 *)v29->f0x18_64;
            *(ptr_u *)&local_54[4] = v29;
            if (v30->f0x114_32 != 0) {
                v31 = 0;
                do {
                    v32 = (struct s_141933960_39 *)sub_14047cb80(v30, v31);
                    if (v32 == NULL || v32->f0x8_32 != this->f0x8_32) goto continue_b42;
                    v33 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 60);
                    if (v33 != 0) {
                        v34 = v33;
                    } else {
                        v34 = (uint32_t)sub_14333e640(((struct class_1463f90a0 *)(v32)), a2, a3, 0);
                        v30 = ((struct s_140201750_32 *)(*(ptr_u *)(*(uint64_u *)&local_54[4] + 24)));
                    }
                    local_58 = local_58 + v34;
                continue_b42:
                    v35 = v31 + 1;
                    v31 = v35;
                } while (v31 < v30->f0x114_32);
                v26 = *(uint32_u *)&g_149251580;
            }
        continue_b45:
            v27 = v27 + 1;
        } while (v27 < (uint32_t)v26);
    }
    v36 = this->f0x24_32;
    v37 = local_58;
    if (v36 >= 0 && v37 >= v36) {
        r12 = 0;
        return r12;
    }
    if (*(uint8_t *)&local_54[12] == 0) {
        v38 = 0;
    } else {
        v39 = sub_140d0c7f0(v3, 128);
        v38 = v39;
        if (!v1 && v3->f0x20_64 != 0) {
            v40 = sub_1432ed900(v13->f0x20_32, a3);
            if ((uint8_t)v39 == 0) goto L_b60;
            v41 = 0;
            goto L_b56;
        }
    }
    v42 = *(uint32_u *)(v13->f0x10_64 + 32);
    v40 = sub_1432ed900(v13->f0x20_32, a3);
    if (v38 != 0) {
        v41 = (v42 & 2) >> 1;
    L_b56:
        if (v41 == 0 && *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249) != 0) {
            if (v37 >= (int32_t)f32_to_i32_trunc((float)(int32_t)v40 * 0.2f)) {
                r12 = 0;
                return r12;
            }
            r12 = (v26 & 0xffffffffffffff00) | 1;
            return r12;
        }
    }
L_b60:
    if ((uint8_t)sub_14333ec10(a3, (uint32_t)v40, local_54) == 0) {
        r12 = (v26 & 0xffffffffffffff00) | 1;
        return r12;
    }
    r12 = 0;
    return r12;
}
