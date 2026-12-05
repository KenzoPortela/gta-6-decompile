#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5f680.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140305b90.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141010140.h"
#include "unsorted/1413919e0.h"
#include "unsorted/1413b4260.h"
#include "unsorted/1417ea300.h"
#include "unsorted/141f7d080.h"
#include "unsorted/141f7d0d0.h"
#include "unsorted/141f7d210.h"
#include "unsorted/143031be0.h"
#include "unsorted/14304c040.h"
#include "unsorted/144722900.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f97bf0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14526e340.h"
#include "unsorted/145b6aff0.h"
#include "unsorted/145d9a440.h"

void sub_141a5f680(struct s_141a5f680_0 *a1, struct s_141a5f680_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    float v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v6, v7, v9, v10, v14, v27, v39;
    uint64_t v8, v11, v12, v18, v21, v29, v30, v34;
    struct s_141a5f680_32 *v13;
    struct s_141a5f680_33 *v15;
    struct s_141a5f680_34 *v16;
    struct s_141a5f680_35 *v17;
    struct s_141a5f680_42 *v19;
    int32_t v20, v26;
    struct s_141a5f680_36 *v22;
    struct s_141a5f680_37 *v23;
    struct s_141a5f680_38 *v24;
    void *v25, *v28, *v32, *v35;
    struct s_141a5f680_43 *v31;
    uint16_t v33;
    struct s_141a5f680_40 *v36;
    struct s_141a5f680_41 *v37;
    struct s_1413b4260_0 *v38;
    uint8_t local_85;
    uint8_t local_84[12];
    uint8_t local_78[16];

    v1 = as_f32(a5);
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    if (v5 != 0 || v6 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        *(uint32_u *)local_84 = 3;
        local_85 = 0;
        if (v4 == 0) {
            v7 = a2->f0xd0_32;
            if ((v7 & 0x7ff) == 348) {
                sub_143031be0(local_84, local_78, &local_85, a2);
                v8 = a1->f0x4_32;
                v9 = a1->f0x0_32;
            } else {
                v10 = (int32_t)(v7 << 21) >> 21;
                if (v10 == 151) {
                    *(uint32_u *)local_84 = 0;
                    v8 = v6;
                    v9 = v5;
                } else if (v10 != 7) {
                    v8 = v6;
                    v9 = v5;
                } else {
                    *(uint32_u *)local_84 = 0;
                    local_85 = 1;
                    v8 = v6;
                    v9 = v5;
                }
            }
        } else if (v3 != 0) {
            *(uint32_u *)local_84 = 0;
            v8 = v6;
            v9 = v5;
        } else {
            *(uint32_u *)local_84 = 1;
            v8 = v6;
            v9 = v5;
        }
        v11 = a1->f0x8_64;
        v12 = v9 | (v8 << 32);
        *(uint64_u *)local_78 = v12;
        *(uint64_u *)&local_78[8] = v11;
        if (v12 != 0) {
            v13 = (struct s_141a5f680_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
            if (v13 != NULL) {
                v14 = v13->f0x9c_32;
                if (sub_144ef6280(v14) != 0) {
                    v15 = (struct s_141a5f680_33 *)sub_144fdf400(v14);
                    if (v15 != NULL) {
                        if ((uint8_t)sub_144e59120(v14) == 0) {
                            v16 = (struct s_141a5f680_34 *)sub_144fab120(v14);
                            v17 = (struct s_141a5f680_35 *)sub_144ef6280(v14);
                            if ((v17->f0x62_8 & 8) == 0 && v16 != NULL && (v17->f0xec_32 & 0x80000) == 0) {
                                if ((uint8_t)sub_145d9a440(v16->f0x8_64, 1) != 0) {
                                    if ((uint8_t)VCALL(a2, 86)(a2)   != 0) {
                                        v18 = sub_144eb3780(v13->f0x9c_32);
                                        if (v18 != 0) {
                                            v19 = (struct s_141a5f680_42 *)sub_144eb37f0(((void *)(v18 + 64)));
                                            if (v19 != NULL) {
                                                if ((uint8_t)sub_144e238f0(v19->f0x9c_32) != 0) {
                                                    VCALL(a2, 0)(a2, 1);
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((v15->f0x10_8 & 0x20) != 0) {
                                v20 = v15->f0x2fc_32;
                                if (v20 >= 1) {
                                    v21 = 0;
                                    do {
                                        v22 = ((struct s_141a5f680_36 *)(*(ptr_u *)(((char *)((void *)v15)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v21 << 1) + 732) << 4) + 8)));
                                        if (v22 == NULL || v22->f0x10_32 != 125) goto continue_141a5f8af;
                                        v23 = (struct s_141a5f680_37 *)v22->f0xa8_64;
                                        if (v23 == NULL || (v23->f0xd0_32 & 0x7ff) != 73 || v23->f0x184_8 != 1) break;
                                        sub_144722900(((struct s_14020ed70_0 *)(v23)), ((struct s_1401774e0_36 *)(a2)));
                                        v15->f0x10_8 = v15->f0x10_8 & 0xdf;
                                        return;
                                    continue_141a5f8af:
                                        v21 = v21 + 1;
                                    } while ((uint64_t)v20 != v21);
                                }
                            }
                            v24 = (struct s_141a5f680_38 *)sub_140871a00();
                            if (v24 != NULL) {
                                ((struct class_146215cb0 *)((struct class_146215cb0 *)v24))->ctor(*(uint32_u *)local_84, a2, local_85, v4, v2);
                                v25 = ((char *)((void *)v15)) + 768;
                                v24->f0xb4_f32 = f32_min_x86(v1, as_f32((uint32_t)a4));
                                v24->f0xb8_f32 = v1;
                                sub_140004b40(((struct s_140004b40_0 *)(v25)));
                                v26 = v15->f0x2fc_32;
                                if (v26 > 0) {
                                    v27 = 0;
                                    v28 = ((char *)((void *)v15)) + 440;
                                    v29 = (uint32_t)v26;
                                    for (;;) {
                                        v30 = (uint64_t)v15 + ((uint64_t)v27 << 1) + 732;
                                        v31 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v28)) + ((uint32_t)*(uint16_u *)v30 << 4) + 8)));
                                        if (v31 == NULL || v31->f0x10_32 != 125) {
                                            v27 = v27 + 1;
                                        } else {
                                            v32 = (void *)v31->f0x0_64;
                                            *(ptr_u *)&local_84[4] = v28;
                                            VTCALL(v32, 0)(v31, 1);
                                            v33 = *(uint16_u *)v30;
                                            v29 = (int64_t)(int32_t)v15->f0x2fc_32 - 1;
                                            if ((int32_t)v29 > (int32_t)v27) {
                                                v34 = (int32_t)v27;
                                                do {
                                                    v35 = ((char *)((void *)v15)) + (v34 << 1);
                                                    v34 = v34 + 1;
                                                    *(uint16_u *)(((char *)(v35)) + 732) = *(uint16_u *)(((char *)(v35)) + 734);
                                                } while (v29 != v34);
                                            }
                                            v15->f0x2fc_32 = v29;
                                            *(uint16_u *)(((char *)((void *)v15)) + ((uint64_t)v33 << 1) + 698) = v15->f0x2b8_16;
                                            v28 = *(ptr_u *)&local_84[4];
                                            v15->f0x2b8_16 = v33;
                                        }
                                        if ((int32_t)v27 >= (int32_t)v29) break;
                                    }
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(v25)));
                                sub_144f97c90(v15);
                                v15->f0x10_32 = (v15->f0x10_32 & 0xfffffbdf) | 0x400;
                                *(uint8_t *)(((char *)(sub_144e371c0(v13->f0x9c_32))) + 98) = 1;
                                v36 = (struct s_141a5f680_40 *)sub_141f7d210(v13, (uint32_t)a3);
                                if (v36 != NULL) {
                                    v37 = (struct s_141a5f680_41 *)v36->f0x18_64;
                                    if (v37 != NULL && (v37->f0xd0_32 & 0x7ff) == 45) {
                                        sub_14304c040(((struct class_1463bd850 *)(v37)));
                                    }
                                    sub_141f7d080(v36);
                                    sub_141f7d0d0(v36);
                                }
                                v38 = (struct s_1413b4260_0 *)sub_1417ea300();
                                if (v38 != NULL) {
                                    sub_1413b4260(v38, v13, (uint32_t)a3, ((struct s_140032130_34 *)(v24)));
                                }
                                sub_141010140(v13->f0x9c_32, v24, v2 ^ 1, 1);
                                return;
                            }
                        }
                    }
                }
            }
        }
        if (a2 != NULL) {
            VCALL(a2, 0)(a2, 1);
        }
    } else {
        v39 = *(uint32_u *)&g_146dc49b4;
        if (v39 <= 127 && *(uint8_t *)(g_149e1dae0 + v39) == 1) {
            sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (uint64_t)v39 * 216)), a2, (uint32_t)a3); return;
        }
        if (a2 != NULL) {
            VCALL(a2, 0)(a2, 1, v3, a4); return;
        }
    }
    return;
}
