#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203baf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006000.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400f1480.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140f56f70.h"
#include "unsorted/14134bc10.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e688c0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fc4f80.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144fe4850.h"
#include "unsorted/145044160.h"
#include "unsorted/1454d86d0.h"

void class_14647e3d8::vf1()
{
    uint128_t xmm8;
    uint32_t v1, v5, v6, v7, v10, v11, v13, v14, v37;
    uint64_t v2, v8, v12, v15, v16, v33, v34, v35;
    struct s_14203baf0_33 *v3;
    struct s_14203baf0_32 *v4;
    struct s_14203baf0_34 *v9;
    void *v17, *v27, *v32, *v36, *v38;
    uint8_t v18, v19, v20, v21, v22, v23, v24;
    struct s_14203baf0_35 *v25;
    struct s_14203baf0_36 *v26;
    bool v28;
    int64_t v29;
    struct s_14203baf0_38 *v30;
    struct s_14203baf0_37 *v31;
    struct s_14203baf0_39 *v39;
    struct s_14203baf0_40 *v40, *v41;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = this->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14203baf0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x2c_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    if (v3 == NULL || v12 == 0) {
        return;
    }
    v13 = v3->f0x9c_32;
    if ((uint8_t)sub_145044930(v3->f0x30_8, v13) != 0) {
        return;
    }
    v14 = *(uint32_u *)(v12 + 156);
    if ((uint8_t)sub_145044930(*(uint8_t *)(v12 + 48), v14) != 0) {
        return;
    }
    v15 = sub_144d9fa40(v13);
    if (v15 == 0) {
        return;
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v17 = (void *)(v15 + v16);
    v18 = *(uint8_t *)(((char *)(v17)) + 24);
    if (v18 == 30) {
        v19 = *(uint8_t *)(((char *)(v17)) + 25);
        if (v19 != 30) {
            v20 = v19;
        } else {
            v21 = *(uint8_t *)(((char *)(v17)) + 26);
            if (v21 != 30) {
                v20 = v21;
            } else {
                v22 = *(uint8_t *)(((char *)(v17)) + 27);
                if (v22 != 30) {
                    v20 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v17)) + 28);
                    if (v23 != 30) {
                        v20 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v17)) + 29);
                        if (v24 == 30) {
                            return;
                        }
                        v20 = v24;
                    }
                }
            }
        }
    } else {
        v20 = v18;
    }
    v25 = ((struct s_14203baf0_35 *)(*(ptr_u *)(v15 + ((uint64_t)v20 << 3) + 160)));
    if (v25 == NULL) {
        return;
    }
    if (sub_1454d86d0(v13) == 0) {
        return;
    }
    v26 = (struct s_14203baf0_36 *)sub_144e688c0(v14);
    if (v26 == NULL) {
        return;
    }
    v27 = (void *)v26->f0x30_64;
    v28 = *(uint32_u *)(this->f0x20_64 + 8) != 0;
    if (v27 == NULL) {
        return;
    }
    v29 = (uint64_t)v28 * 3;
    v30 = (struct s_14203baf0_38 *)sub_144f124c0(v27, v29);
    if (v30 == NULL) {
        return;
    }
    if (sub_144fc4f80(((struct s_140004b40_0 *)(v26->f0x1b0_64)), v29) != (uint64_t)v3) {
        return;
    }
    v31 = (struct s_14203baf0_37 *)this->f0x20_64;
    if (v31->f0x14_32 == 0) {
        return;
    }
    v32 = ((char *)((void *)v30)) + 24;
    v33 = 8;
    v34 = 0;
    do {
        v35 = v31->f0x18_64 + v33;
        v36 = (void *)(v35 - 8);
        v37 = *(uint32_u *)v36;
        if (v37 == 0) goto continue_b28;
        v38 = (void *)(v35 - 4);
        if (*(uint32_u *)v38 != 0) {
            v39 = (struct s_14203baf0_39 *)v25->f0x18_64;
            v40 = (struct s_14203baf0_40 *)v39->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v39->f0x0_64)), ((void *)(v40->f0x0_64)), v40->f0x30_32, 0xf791a95f, v37, ((uint64_t)(&local_a8))) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    local_88 = local_a8;
                    sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)(v32)) + (uint64_t)v30->f0x10_32 * 48)), *(uint32_u *)v38, &local_88);
                }
            }
        } else {
            if (*(uint32_u *)v35 == 0) goto continue_b28;
            v39 = (struct s_14203baf0_39 *)v25->f0x18_64;
        }
        if (*(uint32_u *)v35 != 0) {
            v41 = (struct s_14203baf0_40 *)v39->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v39->f0x0_64)), ((void *)(v41->f0x0_64)), v41->f0x30_32, 0x98e1750c, *(uint32_u *)v36, ((uint64_t)(&local_b8))) != 0) {
                if ((~v_fcmp_olt32x4(local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm8, xmm8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_98 = local_b8;
                    sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)(v32)) + (uint64_t)v30->f0x10_32 * 48)), *(uint32_u *)v35, &local_98);
                }
            }
        }
        v31 = (struct s_14203baf0_37 *)this->f0x20_64;
    continue_b28:
        v34 = v34 + 1;
        v33 = v33 + 12;
    } while (v34 < v31->f0x14_32);
    return;
}
