#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c42340.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401139d0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140117740.h"
#include "unsorted/140117760.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/140269d30.h"
#include "unsorted/14038d530.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14049e200.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/140b9df60.h"
#include "unsorted/141191450.h"
#include "unsorted/143182de0.h"
#include "unsorted/1431840a0.h"
#include "unsorted/1437d4670.h"
#include "unsorted/144c41f50.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e688c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145229410.h"

void class_146715580::vf18(struct s_1400699b0_34 *a2, uint32_t a3, uint64_t a4)
{
    struct class_146715580 *self = this;
    struct s_144e4e3b0_3 *v1;
    struct s_144c42340_32 *v2;
    struct s_144c42340_33 *v3;
    struct s_144c42340_34 *v4;
    struct s_144c42340_35 *v5;
    struct class_14633ab50 *v6;
    bool v7;
    struct class_14633d7c0 *v8, *v12, *v14, *v16;
    uint32_t v9, v11, v17, v18, v37, v38;
    void *v10, *v26, *v35, *v36;
    uint64_t v13, v15, v22, v24, v25;
    struct s_144c42340_36 *v19;
    struct s_144c42340_37 *v20;
    struct s_140210930_0 *v21;
    uint128_t v23;
    uint8_t v27, v28, v29, v30, v31, v32, v33;
    struct s_144c42340_38 *v34;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_58;

    if (a3 != 1) {
        return;
    }
    if ((a2->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_144e4e3b0_3 *)sub_145229410(((struct s_140188290_32 *)(self->f0x30_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_60);
    v2 = (struct s_144c42340_32 *)local_60;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 17)(v2)   == 0) {
        return;
    }
    v3 = (struct s_144c42340_33 *)sub_144dd0bd0(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c42340_34 *)sub_144e688c0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_1437d4670(v4);
    v5 = (struct s_144c42340_35 *)v4->f0x70_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144c42b30((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x30_8) == 255) {
        return;
    }
    v6 = (struct class_14633ab50 *)sub_1401379f0(96);
    v7 = v6 == NULL;
    if (!v7) {
        ((struct class_14633ab50 *)(v6))->ctor();
    }
    v8 = (struct class_14633d7c0 *)self->f0x98_64;
    local_90 = (uint64_t)&self->f0x90_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 != 1) {
            v10 = ((char *)((void *)self)) + 144;
        } else {
            v8->vt->vf1(v8);
            v10 = (void *)local_90;
            v11 = v8->f0xc_32;
            v8->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v8->vt->vf2(v8);
                v10 = (void *)local_90;
            }
        }
    } else {
        v10 = ((char *)((void *)self)) + 144;
    }
    *(ptr_u *)v10 = v6;
    if (v7) {
        v12 = NULL;
    } else {
        v12 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v12 != NULL) {
            v12->f0x8_64 = 0x100000001;
            v12->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v12->f0x10_64 = (uint64_t)v6;
        }
    }
    self->f0x98_64 = (uint64_t)v12;
    sub_1402104d0(((struct class_146657060 *)(v6)), v3, ((void *)(&g_146708738)), 0);
    *(uint64_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    v13 = self->f0x90_64;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = (struct class_14633d7c0 *)self->f0x98_64;
        *(uint64_u *)&local_88[8] = v13;
        *(ptr_u *)&local_88[16] = v14;
        if (v14 != NULL) {
            v14->f0x8_32 = v14->f0x8_32 + 1;
        }
    }
    sub_143183ed0(v5->f0xc_32, ((void *)(v5->f0x10_64)), ((struct s_1400feec0_32 *)(&local_58)), ((struct s_140caf030_1 *)(local_88)), 0, 0);
    v15 = local_58;
    self->f0x88_64 = v15;
    if (((v15 >> 32 == 0) | ((uint8_t)v15 > 4)) != 0) {
        v16 = (struct class_14633d7c0 *)self->f0x98_64;
        if (v16 == NULL) {
            *(uint128_u *)local_90 = 0;
        } else {
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 - 1;
            if (v17 != 1) {
                *(uint128_u *)local_90 = 0;
            } else {
                v16->vt->vf1(v16);
                v18 = v16->f0xc_32;
                v16->f0xc_32 = v18 - 1;
                if (v18 != 1) {
                    *(uint128_u *)local_90 = 0;
                } else {
                    v16->vt->vf2(v16);
                    *(uint128_u *)local_90 = 0;
                }
            }
        }
    } else {
        sub_140210930(((struct s_1400199d0_0 *)(*(uint64_u *)(self->f0x90_64 + 80))), 0x204169a7, *(uint8_t *)(self->f0x8_64 + 32));
        sub_140b9df60(((struct s_1400199d0_0 *)(*(uint64_u *)(self->f0x90_64 + 80))), 0xe71bd32a, v1);
        v19 = (struct s_144c42340_36 *)self->f0x8_64;
        v20 = (struct s_144c42340_37 *)self->f0x90_64;
        if (v19->f0x20_8 == 0) {
            v21 = (struct s_140210930_0 *)v20->f0x50_64;
            v22 = 0x7e68c088;
            v23 = 0;
        } else {
            sub_14042fa70(((struct s_1400199d0_0 *)(v20->f0x50_64)), 0x7e68c088, v19->f0x28_32);
            v23 = sub_144c42b50(self, ((struct class_146707380 *)(a2)), v1);
            v21 = ((struct s_1400199d0_0 *)(*(ptr_u *)(self->f0x90_64 + 80)));
            v22 = 0xa27f482b;
        }
        sub_14042fa70(v21, v22, v23);
        v24 = sub_144d9fa40(v3->f0x9c_32);
        if (v24 == 0) {
            sub_14065de60(((struct s_14065de60_0 *)(v2)), self);
        } else {
            v25 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v26 = (void *)(v24 + v25);
            v27 = *(uint8_t *)(((char *)(v26)) + 24);
            if (v27 != 30) {
                v28 = v27;
            } else {
                v29 = *(uint8_t *)(((char *)(v26)) + 25);
                if (v29 != 30) {
                    v28 = v29;
                } else {
                    v30 = *(uint8_t *)(((char *)(v26)) + 26);
                    if (v30 != 30) {
                        v28 = v30;
                    } else {
                        v31 = *(uint8_t *)(((char *)(v26)) + 27);
                        if (v31 != 30) {
                            v28 = v31;
                        } else {
                            v32 = *(uint8_t *)(((char *)(v26)) + 28);
                            if (v32 != 30) {
                                v28 = v32;
                            } else {
                                v33 = *(uint8_t *)(((char *)(v26)) + 29);
                                if (v33 == 30) goto L_b40;
                                v28 = v33;
                            }
                        }
                    }
                }
            }
            v34 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v24 + ((uint64_t)v28 << 3) + 160)));
            if (v34 != NULL) {
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_70)), 23);
                *(uint64_u *)&local_70[8] = 0;
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_70)));
                sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_58)), v34->f0xd4_32, 16, ((uint64_t)(((char *)((void *)v34)) + 208)));
                v35 = (void *)local_58;
                if (v35 != NULL) {
                    v36 = ((char *)(v35)) + 4;
                    *(uint128_u *)v36 = 0;
                    *(uint128_u *)v36 = *(uint128_u *)local_70;
                }
                sub_140117740(((struct s_140117740_0 *)(&local_58)));
                sub_14065de60(((struct s_14065de60_0 *)(v2)), self);
            }
        }
    }
L_b40:
    if (v14 != NULL) {
        v37 = v14->f0x8_32;
        v14->f0x8_32 = v37 - 1;
        if (v37 == 1) {
            v14->vt->vf1(v14);
            v38 = v14->f0xc_32;
            v14->f0xc_32 = v38 - 1;
            if (v38 == 1) {
                v14->vt->vf2(v14);
            }
        }
    }
    return;
}

void class_146715580::vf19(struct class_146707380 *a2, uint32_t a3)
{
    struct s_144c42750_32 *v1;
    struct s_144c42750_34 *v2;
    void *v3;
    uint128_t v4;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    if (this->f0x88_8 > 4 || this->f0x8c_32 == 0) {
        return;
    }
    if (this->f0x90_64 == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_20);
    v1 = (struct s_144c42750_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140001340_32 *)(*(ptr_u *)(this->f0x90_64 + 80)));
    if (v2 != NULL) {
        if ((v2->f0x22c_8 & 8) != 0) {
            sub_144c428d0(this, v1);
            if ((uint8_t)VCALL(v1, 17)(v1)   == 0) {
                return;
            }
            sub_141191450(((struct s_141191450_0 *)(v1)), this);
            return;
        }
    }
    if (*(uint8_t *)(this->f0x8_64 + 32) == 0) {
        v3 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0x30_64)), __noarg, __noarg, ((void *)(__noarg)));
        if (v3 != NULL) {
            v4 = sub_144c42b50(this, a2, v3);
            sub_14042fa70(((struct s_1400199d0_0 *)(*(uint64_u *)(this->f0x90_64 + 80))), 0xa27f482b, v4);
        }
    }
    return;
}

uint64_t class_146715580::vf20(void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144c42840_32 *v2;
    uint64_t local_20;

    if (a3 == 0) {
        if ((uint8_t)sub_140a1aea0() == 0) {
            this->f0x20_8 = 0;
            v1 = 8;
        } else {
            this->f0x20_8 = 1;
            v1 = 0;
        }
    } else {
        v1 = ((uint32_t)(uint8_t)~this->f0x20_8 & 1) << 3;
    }
    if ((uint32_t)v1 == a3) {
        v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a2)) + 80)), &local_20);
        v2 = (struct s_144c42840_32 *)local_20;
        if (v2 != NULL) {
            sub_144c428d0(this, v2);
            v1 = VCALL(v2, 17)(v2);
            if ((uint8_t)v1 != 0) {
                v1 = sub_141191450(((struct s_141191450_0 *)(v2)), this);
            }
        }
    }
    return v1;
}

uint128_t sub_144c428d0(struct class_146715580 *a1, struct s_144c428d0_1 *a2)
{
    uint8_t v1, v10, v12, v17, v18, v19, v20, v21, v22, v23;
    struct s_144c428d0_32 *v2;
    uint32_t v3, v5, v8, v11, v28, v29;
    struct s_144c428d0_33 *v4;
    struct s_144c428d0_34 *v6;
    uint64_t v7, v13, v14, v15;
    void *v9, *v16, *v25, *v26;
    struct s_144c428d0_35 *v24;
    struct class_14633d7c0 *v27;
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = (a2 != NULL) & (a1->f0x8c_32 != 0) & (a1->f0x88_8 < 5);
    if (v1 == 1) {
        if ((uint8_t)VCALL(a2, 17)(a2, v1)   != 0) {
            v2 = (struct s_144c428d0_32 *)sub_144dd0bd0(a2->f0x110_32);
            if (v2 != NULL) {
                v3 = v2->f0x9c_32;
                v4 = (struct s_144c428d0_33 *)sub_144e688c0(v3);
                if (v4 == NULL) {
                    v5 = v3;
                } else {
                    v6 = (struct s_144c428d0_34 *)v4->f0x70_64;
                    if (v6 == NULL) {
                        v5 = v3;
                    } else {
                        v7 = sub_144c42b30((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x30_8);
                        v8 = v6->f0xc_32;
                        v9 = (void *)v6->f0x10_64;
                        sub_143184010(v8, v9, ((struct s_1400feec0_32 *)(local_48)), (uint8_t)v7);
                        v10 = *(uint8_t *)local_48;
                        v11 = *(uint32_u *)&local_48[4];
                        if (((v11 != 0) & (v10 < 5)) != 1) {
                            v12 = 1;
                        } else {
                            v12 = (v10 == a1->f0x88_8) & (v11 == a1->f0x8c_32);
                        }
                        v13 = a1->f0x88_64;
                        if ((uint8_t)sub_1431840a0(v8, v9, v13) == 0) {
                            if ((uint8_t)sub_143184060(v8, v9, v13) != 0) {
                                sub_143183f70(v8, v9, v13);
                            }
                        } else {
                            sub_143183fb0(v8, v9, v13, 0.0);
                        }
                        if (v12 == 0) goto L_b24;
                        v5 = v2->f0x9c_32;
                    }
                }
                v14 = sub_144d9fa40(v5);
                if (v14 != 0) {
                    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                    v16 = (void *)(v14 + v15);
                    v17 = *(uint8_t *)(((char *)(v16)) + 24);
                    if (v17 != 30) {
                        v18 = v17;
                    } else {
                        v19 = *(uint8_t *)(((char *)(v16)) + 25);
                        if (v19 != 30) {
                            v18 = v19;
                        } else {
                            v20 = *(uint8_t *)(((char *)(v16)) + 26);
                            if (v20 != 30) {
                                v18 = v20;
                            } else {
                                v21 = *(uint8_t *)(((char *)(v16)) + 27);
                                if (v21 != 30) {
                                    v18 = v21;
                                } else {
                                    v22 = *(uint8_t *)(((char *)(v16)) + 28);
                                    if (v22 != 30) {
                                        v18 = v22;
                                    } else {
                                        v23 = *(uint8_t *)(((char *)(v16)) + 29);
                                        if (v23 == 30) goto L_b24;
                                        v18 = v23;
                                    }
                                }
                            }
                        }
                    }
                    v24 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v14 + ((uint64_t)v18 << 3) + 160)));
                    if (v24 != NULL) {
                        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_58)), 24);
                        *(uint64_u *)&local_58[8] = 0;
                        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_58)));
                        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_48)), v24->f0xd4_32, 16, ((uint64_t)(((char *)((void *)v24)) + 208)));
                        v25 = *(ptr_u *)local_48;
                        if (v25 != NULL) {
                            v26 = ((char *)(v25)) + 4;
                            *(uint128_u *)v26 = 0;
                            *(uint128_u *)v26 = *(uint128_u *)local_58;
                        }
                        sub_140117740(((struct s_140117740_0 *)(local_48)));
                    }
                }
            }
        }
    }
L_b24:
    v27 = (struct class_14633d7c0 *)a1->f0x98_64;
    if (v27 != NULL) {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            v27->vt->vf1(v27);
            v29 = v27->f0xc_32;
            v27->f0xc_32 = v29 - 1;
            if (v29 == 1) {
                v27->vt->vf2(v27);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0x88_64 = 254;
    return 0;
}

int8_t sub_144c42b30(uint8_t a1)
{
    return -((a1 != 4) & ((a1 & 0xfe) != 2));
}

uint128_t sub_144c42b50(struct class_146715580 *a1, struct s_144c42b50_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v9, v10, v11, v12, v15, v16, v18, v19, v21;
    float v3, v8, v13, v17, v20;
    struct s_144c42b50_32 *v6, *v14;
    uint64_t v7;

    v1 = sub_145100b40(a2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a2,   &v2);
    v3 = *(float_u *)(a1->f0x8_64 + 36);
    v4 = sub_145100b40(a2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a2,   &v5);
    v6 = (struct s_144c42b50_32 *)a1->f0x8_64;
    v7 = *(uint64_u *)nexttowardf;
    v8 = f32_fma(as_f32((uint32_t)v4) - as_f32((uint32_t)v5), v6->f0x28_f32, v6->f0x24_f32);
    v9 = ((fn_t)v7)(v3, (double)v8);
    v10 = ((fn_t)v7)(v8, 0.0);
    v11 = sub_145100b40(a2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a2,   &v12);
    v13 = a2->f0x40_f32;
    v14 = (struct s_144c42b50_32 *)a1->f0x8_64;
    v15 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11) - as_f32((uint32_t)v12), v13)), 0, 32);
    v16 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), as_f32((uint32_t)v15))), 0, 32);
    v17 = f32_fma(as_f32((uint32_t)v16), v14->f0x28_f32, v3);
    v18 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v17)), 0, 32);
    v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v9)), 0, 32), v9, v18);
    if (v14->f0x20_8 == 1) {
        v19 = fmodf(v19, VCALL(a3, 4)(a3, v18));
    }
    v20 = as_f32((uint32_t)VCALL(a3, 4)(a3));
    v21 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v20) & insert128(v19, as_u32(as_f32((uint32_t)v19) / v20), 0, 32);
    return ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21))), 0, 32);
}
