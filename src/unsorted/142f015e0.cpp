#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f015e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140314900.h"
#include "unsorted/141027d90.h"
#include "unsorted/14165efd0.h"
#include "unsorted/141fe8500.h"
#include "unsorted/142b30050.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142f01020.h"
#include "unsorted/142f015b0.h"
#include "unsorted/144d9a260.h"

void *class_1463acfe0::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f015e0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v14, v15, v16, v18, v21, v22, v24, v27, v31, v34, v36, v40,
        v44, v45, v47, v48;
    struct s_142f015e0_33 *v3;
    void *v5, *v11, *v20, *v28, *v35, *v39, *v43;
    uint128_t v8, v12;
    uint64_t v17, v19, v23, v25, v29, v37, v38, v41, v42, v46, v49;
    struct s_142f015e0_34 *v26;
    uint8_t v30;
    bool v32;
    struct s_142f015e0_35 *v33;
    uint32_t local_34;

    v1 = (struct s_142f015e0_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 9, 8);
    sub_141fe8500(v1, 8, 8);
    v3 = (struct s_142f015e0_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)&g_149e25450;
    v5 = *(ptr_u *)&g_149e25458;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = v3->f0x0_32;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v7) {
                        v6 = v15 | (v10 << 4);
                        goto break_b11;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v17 = sub_142b30050(*(uint32_u *)(v6 == -1 ? (uint64_t)v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4));
    if ((uint32_t)(v17 - 5) >= 2) {
        if ((uint32_t)v17 != 8) {
            if ((uint32_t)v17 == 7) {
                sub_14165efd0(v1, 9, 8);
                v18 = v1->f0x3c_32;
                if (v18 != v1->f0x38_32) {
                    v19 = v18;
                    v20 = (void *)v1->f0x40_64;
                } else {
                    v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                    v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                    v22 = v1->f0x3c_32;
                    if (v22 != 0) {
                        memcpy(v20, ((void *)(v1->f0x40_64)), (uint64_t)v22 << 2);
                    }
                    v23 = v1->f0x40_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v1->f0x40_64 = (uint64_t)v20;
                    v1->f0x38_32 = v21;
                    v19 = v1->f0x3c_32;
                }
                v1->f0x3c_32 = v19 + 1;
                v24 = this->f0x18_32;
                v25 = (uint32_t)v19;
                goto L_b47;
            }
            v26 = (struct s_142f015e0_34 *)v1->f0xa0_64;
            if (v26 != NULL) {
                v27 = v26->f0x4_32;
                if (v27 != 0) {
                    v28 = (void *)v26->f0x8_64;
                    v29 = 0;
                    v30 = 0;
                    for (;;) {
                        v31 = *(uint32_u *)(((char *)(v28)) + v29);
                        v32 = v31 == 0xe80a86f4;
                        if (v32 || v31 == 0x589cbab2) break;
                        v29 = v29 + 4;
                        if ((uint64_t)v27 << 2 != v29) {
                            v30 = v32 | v30;
                        } else {
                            break;
                        }
                    }
                    if ((v30 & 1) != 0 || v32 || v31 == 0x589cbab2) {
                        v2 = this->f0x10_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
            }
            if ((v1->f0x10_8 & 0x10) != 0) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v33 = (struct s_142f015e0_35 *)v3->f0x20_64;
            if (v33 == NULL) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v34 = v33->f0x0_32;
            if (v34 == 0) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v35 = (void *)v33->f0x8_64;
            v36 = v34 - 1;
            v37 = v36 & 0x87705237;
            for (;;) {
                v38 = v37 << 3;
                v39 = ((char *)(v35)) + v38;
                v40 = *(uint32_u *)v39;
                if (v40 == 0x87705237) break;
                if (v40 == 0) {
                    v2 = this->f0x10_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                v37 = v36 & (uint32_t)((v38 + 8) >> 3);
            }
            v41 = v36 & 0x3a72ff85;
            for (;;) {
                v42 = v41 << 3;
                v43 = ((char *)(v35)) + v42;
                v44 = *(uint32_u *)v43;
                if (v44 == 0) {
                    v2 = this->f0x10_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                if (v44 == 0x3a72ff85) break;
                v41 = v36 & (uint32_t)((v42 + 8) >> 3);
            }
            sub_141027d90(&local_34, *(uint32_u *)(((char *)(v39)) + 4));
            if (local_34 != *(uint32_u *)(((char *)(v43)) + 4)) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    sub_14165efd0(v1, 8, 8);
    v45 = v1->f0x3c_32;
    if (v45 != v1->f0x38_32) {
        v46 = v45;
        v20 = (void *)v1->f0x40_64;
    } else {
        v47 = (v45 > 1 ? v45 >> 1 : 1) + v45;
        v20 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
        v48 = v1->f0x3c_32;
        if (v48 != 0) {
            memcpy(v20, ((void *)(v1->f0x40_64)), (uint64_t)v48 << 2);
        }
        v49 = v1->f0x40_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        v1->f0x40_64 = (uint64_t)v20;
        v1->f0x38_32 = v47;
        v46 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v46 + 1;
    v24 = this->f0x1c_32;
    v25 = (uint32_t)v46;
L_b47:
    *(uint32_u *)(((char *)(v20)) + (v25 << 2)) = v24;
    v2 = this->f0x14_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
