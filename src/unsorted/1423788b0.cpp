#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423788b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140447980.h"
#include "unsorted/14050ee60.h"
#include "unsorted/140886360.h"
#include "unsorted/140886650.h"
#include "unsorted/140886720.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140d11730.h"
#include "unsorted/140e9dc10.h"
#include "unsorted/140fb7a80.h"
#include "unsorted/14131ae90.h"
#include "unsorted/1419695c0.h"
#include "unsorted/141feec10.h"
#include "unsorted/142378480.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145454950.h"
#include "unsorted/145750f80.h"

void *sub_1423788b0(struct s_1423788b0_0 *a1, struct s_1423788b0_1 *a2, void *a3)
{
    struct s_145454950_0 *v1;
    uint32_t v2, v6, v7, v9, v12, v15, v16, v28, v31, v34, v35, v38, v39;
    uint64_t v3, v13, v19, v24, v25, v32, v36;
    struct s_145750f80_3 *v4;
    struct s_1423788b0_32 *v5;
    float v8;
    void *v10, *v11, *v17, *v40;
    struct s_1423788b0_33 *v14;
    struct s_1423788b0_34 *v18, *v27;
    uint128_t v20, v21, v22, v23;
    struct s_1423788b0_38 *v26;
    struct s_144ffa120_0 *v29;
    struct s_1423788b0_39 *v30;
    struct s_1423788b0_40 *v33;
    struct s_1423788b0_41 *v37;
    uint128_t local_238;
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[24];
    uint8_t local_1d8[350];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a2->f0x24_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_145750f80_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = a2->f0x18_f32;
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1d8))->ctor();
    v9 = a2->f0x14_32;
    local_238 = 0;
    sub_145750f80(((struct class_1463b7340 *)(local_1d8)), v9, a1, v4, __unset(stack_28), __unset(stack_30));
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_1f0)));
    v10 = *(ptr_u *)&local_1f0[8];
    v11 = *(ptr_u *)&local_1f0[16];
    if (v10 == v11) {
        return NULL;
    }
    do {
        v12 = *(uint32_u *)v10;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_142378a41;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_142378a41;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_142378a41;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_142378a41;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_142378a41;
        *(ptr_u *)local_1f0 = v10;
        v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        v19 = 0;
        do {
            v20 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            local_228 = v19;
            local_218 = v20;
            sub_144dc3790(&local_218, &local_208);
            v21 = v_fsub32x4(local_208, *(uint128_u *)a2);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > v8 * v8)) {
                if ((uint8_t)sub_14050ee60(v18->f0x9c_32) != 0) {
                    if ((uint8_t)sub_140fb7d50(v18) == 0) {
                        if ((uint8_t)sub_140fb7c80(v18->f0x9c_32) != 0) {
                            if ((uint8_t)sub_140e9dc10(v18->f0x9c_32) != 0) {
                                if ((uint8_t)sub_140fb7cc0(v18) == 0) {
                                    if ((uint8_t)sub_140fb7bc0(v18) == 0) {
                                        if ((uint8_t)sub_141feec10(v18->f0x9c_32) == 0) {
                                            if ((uint8_t)sub_140d11730(v18, 0) == 0) {
                                                v24 = ((uint64_t)(sub_144fe0500(v18->f0x9c_32)));
                                                local_220 = v24;
                                                if (v24 != 0) {
                                                    if ((uint8_t)sub_140447980(((struct class_1463035f0 *)(local_220))) != 0) goto L_b38;
                                                    v25 = ((uint64_t)(sub_140083360(*(uint32_u *)(local_220 + 32))));
                                                    local_220 = v25;
                                                    if (v25 != 0) {
                                                        if ((uint8_t)sub_140083270(*(uint32_u *)(local_220 + 396)) != 0) goto L_b38;
                                                        v26 = (struct s_1423788b0_38 *)sub_1408e7d50(*(uint32_u *)(local_220 + 388));
                                                        if (v26 != NULL && (int32_t)v26->f0x204_32 > 0) goto L_b38;
                                                    }
                                                }
                                                *(uint8_t *)&local_1d8[349] = (uint8_t)sub_140886650(v18, 0);
                                                sub_140886ed0(((struct class_1463b7340 *)(local_1d8)), v18);
                                                if ((uint8_t)sub_1419695c0(v18, ((struct class_1463b7340 *)(local_1d8))) != 0) {
                                                    v27 = (struct s_1423788b0_34 *)local_228;
                                                    v28 = v18->f0x9c_32;
                                                    local_228 = v27 == NULL ? (uint64_t)v18 : (uint64_t)v27;
                                                    v29 = (struct s_144ffa120_0 *)sub_144f20050(v28);
                                                    if (v29 != NULL) {
                                                        v30 = (struct s_1423788b0_39 *)sub_144ffa120(v29, a1);
                                                        if (v30 != NULL && v30->f0x54_32 > a2->f0x10_32) {
                                                            if ((int32_t)v30->f0x208_32 > 1) {
                                                                v19 = local_228;
                                                                goto L_b39;
                                                            }
                                                            *(uint8_t *)a3 = 1;
                                                            return (void *)v18;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b38:
            v19 = local_228;
        L_b39:
            v10 = ((char *)(v10)) + 4;
            for (;;) {
                if (v10 == v11) {
                    return (void *)v19;
                }
                v31 = *(uint32_u *)v10;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                            v35 = v33->f0x30_32;
                            if ((v34 & v35) != v35) {
                                v36 = 0;
                                goto continue_b47;
                            }
                            v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                            goto continue_b47;
                        }
                    }
                }
                v36 = 0;
            continue_b47:
                if (v36 == 0) {
                    v10 = ((char *)(v10)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v32 == 0x1ffff) {
                return (void *)v19;
            }
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v37 == NULL) {
                return (void *)v19;
            }
            v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
            if (((v38 >> 17) & 0x3ff) != v31 >> 22 || (v39 = v37->f0x30_32, (v38 & v39) != v39)) {
                return (void *)v19;
            }
            v40 = (void *)v37->f0x0_64;
            v18 = ((struct s_1400016d0_33 *)(((char *)(v40)) + v37->f0x8_32 * (uint32_t)v32));
        } while (v40 != NULL);
        return (void *)v19;
    continue_142378a41:
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    return NULL;
}
