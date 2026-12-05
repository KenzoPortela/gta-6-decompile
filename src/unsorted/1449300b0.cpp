#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449300b0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d30.h"
#include "unsorted/140034db0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/141645b30.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_14669b980::vf9(struct s_1449300b0_1 *a2)
{
    uint64_t v1, v6, v7, v9, v16, v17, v27, v32, v33, v35, v38, v42;
    struct s_144f62a80_2 *v2;
    void *v3, *v11, *v29, *v37, *v39, *v41, *v43;
    struct s_1449300b0_36 *v4, *v13, *v18, *v20, *v30, *v44;
    int32_t v5, v12, v31;
    struct s_1449300b0_43 *v8;
    uint32_t v10, v22, v23, v24, v36, v46, v47;
    struct s_1449300b0_44 *v14;
    struct s_1449300b0_37 *v15;
    struct s_1449300b0_45 *v19;
    uint8_t v21, v40, v45;
    struct s_1449300b0_47 *v25;
    struct s_1449300b0_46 *v26;
    struct s_144f62a80_2 *v28;
    struct s_1449300b0_38 *v34;
    struct s_1449300b0_42 *v48;
    struct s_1449300b0_41 *v49;
    uint8_t local_3bb0[24];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)(v1 - 2) < 2) {
        this->f0x61_8 = 2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    } else {
        if ((uint32_t)v1 == 0) {
            if (this->f0x60_8 == 0) {
                return;
            }
            v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v4 = (struct s_1449300b0_36 *)a2->f0x38_64;
            if (v4 == NULL) goto L_b64;
            for (;;) {
                v5 = a2->f0x8_32;
                if (lshr32(v4->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
                    v6 = 0xffff000000000000;
                } else {
                    v6 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v5 << 1) + 240) << 48;
                }
                v7 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 3) + 40))), *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
                v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = v8->f0x10_32;
                    v9 = v10 + (v10 == 0);
                }
                sub_140193c00(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v7 << 32) | (v9 | v6));
                v11 = *(ptr_u *)local_3bb0;
                if (((uint64_t)0x7f80 >> (VCALL(v11, 52)(v11, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v12 = a2->f0x14_32;
                    if (v12 >= 1) {
                        v13 = (struct s_1449300b0_36 *)a2->f0x38_64;
                        v14 = (struct s_1449300b0_44 *)sub_145165400();
                        v15 = (struct s_1449300b0_37 *)(v13->f0x70_16 * v14->f0x14_32 + v14->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v15;
                        v16 = 0;
                        do {
                            v17 = v16 + 1;
                            v15->f0x2c_32 = 0x3e4ccccd;
                            a2->f0x10_32 = v17;
                            if (v17 < (uint64_t)v12) {
                                v18 = (struct s_1449300b0_36 *)a2->f0x38_64;
                                v19 = (struct s_1449300b0_45 *)sub_145165400();
                                v15 = (struct s_1449300b0_37 *)(*(uint16_u *)(((char *)((void *)v18)) + (v16 << 1) + 114) * v19->f0x14_32 + v19->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v15;
                            }
                            v16 = v17;
                        } while (v16 < (uint64_t)v12);
                    }
                }
                v20 = (struct s_1449300b0_36 *)a2->f0x38_64;
                if (v20 == NULL) goto L_b64;
                v4 = (struct s_1449300b0_36 *)v20->f0x20_64;
                a2->f0x38_64 = (uint64_t)v4;
                if (v4 == NULL) goto L_b64;
                a2->f0x10_32 = 0;
                v21 = v4->f0x8b_8;
                a2->f0x14_32 = v21;
                if (v21 == 0) {
                    v22 = 1;
                    for (;;) {
                        v23 = v4->f0x8b_8;
                        if (v22 < v23) break;
                        v4 = (struct s_1449300b0_36 *)v4->f0x20_64;
                        if (v4 == NULL || a2->f0x18_8 == 0) goto continue_b60;
                        while (v4->f0x8b_8 == 0 || v4->f0x4c_8 == 1) {
                            v4 = (struct s_1449300b0_36 *)v4->f0x20_64;
                            if (v4 == NULL) {
                                v24 = v21;
                                goto break_b63;
                            }
                        }
                    continue_b60:
                        if (v4 == NULL) {
                            v24 = v21;
                            goto break_b63;
                        }
                        v22 = 0;
                    }
                    a2->f0x10_32 = v22;
                    v25 = (struct s_1449300b0_47 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)v22 << 1) + 112) * v25->f0x14_32 + v25->f0x8_64;
                    a2->f0x14_32 = v23;
                    a2->f0x38_64 = (uint64_t)v4;
                } else {
                    v26 = (struct s_1449300b0_46 *)sub_145165400();
                    a2->f0x40_64 = v4->f0x70_16 * v26->f0x14_32 + v26->f0x8_64;
                }
            }
        } else {
            if ((uint32_t)v1 != 11) {
                return;
            }
            if (this->f0x60_8 != 0) {
                return;
            }
            v27 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v27 != 0 && v27 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                return;
            }
            v28 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v29 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v28);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v30 = (struct s_1449300b0_36 *)a2->f0x38_64;
            if (v30 == NULL) goto L_b64;
            for (;;) {
                v31 = a2->f0x8_32;
                if (lshr32(v30->f0x8c_32, (uint32_t)(v31 != 0)) & 1) {
                    v32 = 0xffff000000000000;
                } else {
                    v32 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v31 << 1) + 240) << 48;
                }
                v33 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v31 << 3) + 40))), *(uint16_u *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v31 << 1) + 40));
                v34 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v34 == NULL) {
                    v35 = 0;
                } else {
                    v36 = v34->f0x10_32;
                    v35 = v36 + (v36 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v33 << 32) | (v35 | v32));
                v37 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                v38 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint8_t *)(((char *)(v37)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
                if (v38 != 0) {
                    v39 = *(ptr_u *)local_3bb0;
                    if (((uint64_t)0x4fff81 >> (VCALL(v39, 52)(v39, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                        v40 = 1;
                        goto L_b18;
                    }
                }
                v41 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                v42 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v41)) + ((uint64_t)*(uint8_t *)(((char *)(v41)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
                if (v42 == 0) {
                    v40 = 0;
                } else {
                    v43 = *(ptr_u *)local_3bb0;
                    v40 = ((uint64_t)0x7f8000 >> (VCALL(v43, 52)(v43, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1;
                }
            L_b18:
                this->f0xa8_8 = this->f0xa8_8 | v40;
                v44 = (struct s_1449300b0_36 *)a2->f0x38_64;
                if (v44 == NULL) goto L_b64;
                v30 = (struct s_1449300b0_36 *)v44->f0x20_64;
                a2->f0x38_64 = (uint64_t)v30;
                if (v30 == NULL) goto L_b64;
                a2->f0x10_32 = 0;
                v45 = v30->f0x8b_8;
                a2->f0x14_32 = v45;
                if (v45 == 0) {
                    v46 = 1;
                    for (;;) {
                        v47 = v30->f0x8b_8;
                        if (v46 < v47) break;
                        v30 = (struct s_1449300b0_36 *)v30->f0x20_64;
                        if (v30 == NULL || a2->f0x18_8 == 0) goto continue_b30;
                        while (v30->f0x8b_8 == 0 || v30->f0x4c_8 == 1) {
                            v30 = (struct s_1449300b0_36 *)v30->f0x20_64;
                            if (v30 == NULL) {
                                v24 = v45;
                                goto break_b63;
                            }
                        }
                    continue_b30:
                        if (v30 == NULL) {
                            v24 = v45;
                            goto break_b63;
                        }
                        v46 = 0;
                    }
                    a2->f0x10_32 = v46;
                    *(uint64_u *)&local_3bb0[16] = v46;
                    v48 = (struct s_1449300b0_42 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v30)) + (*(uint64_u *)&local_3bb0[16] << 1) + 112) * v48->f0x14_32 + v48->f0x8_64;
                    a2->f0x14_32 = v47;
                    a2->f0x38_64 = (uint64_t)v30;
                } else {
                    v49 = (struct s_1449300b0_41 *)sub_145165400();
                    a2->f0x40_64 = v30->f0x70_16 * v49->f0x14_32 + v49->f0x8_64;
                }
            }
        }
    break_b63:
        a2->f0x10_32 = v24;
        a2->f0x38_64 = 0;
    L_b64:
        local_3b98 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b88);
    }
    return;
}
