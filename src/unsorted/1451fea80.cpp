#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fea80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a1510.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1403464c0.h"
#include "unsorted/140346a90.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1407c2e40.h"
#include "unsorted/141dad750.h"
#include "unsorted/1443517d0.h"
#include "unsorted/144351820.h"
#include "unsorted/14437aac0.h"
#include "unsorted/1443845d0.h"
#include "unsorted/144793bd0.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e8b220.h"
#include "unsorted/144f8b860.h"
#include "unsorted/145010070.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1451e9a50.h"
#include "unsorted/145f09eb0.h"
#include "unsorted/145f09ec0.h"

void class_14669ab70::vf9(void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v9, v10;
    void *v4, *v5;
    struct s_144793bd0_2 *v6;
    struct s_144793bd0_2 *v7;
    struct s_144793bd0_2 *v8;
    struct s_1451fea80_32 *v11;
    uint8_t local_50[24];
    uint8_t local_38[12];

    v1 = (uint64_t)this->vt->vf14__purecall;
    if (v1 != (uint64_t)sub_1403464c0) {
        ((fn_t)v1)(this);
    } else {
        sub_1403464c0(this, ((uint64_t)(a2)));
    }
    v2 = (uint64_t)this->vt->vf11__purecall;
    if (v2 != (uint64_t)sub_1451feed0) {
        ((fn_t)v2)(this);
    } else {
        sub_1451feed0(this, ((uint64_t)(a2)), a3);
    }
    v3 = (uint64_t)this->vt->vf7__purecall;
    if (v3 != (uint64_t)sub_145012750) {
        ((fn_t)v3)(this);
    } else {
        sub_145012750(this, ((struct class_1462feb60 *)(local_50)), 1);
    }
    v4 = ((char *)((void *)this)) + 0x5e90;
    if ((uint8_t)sub_144df8360(v4, 1) != 0) {
        sub_1451ff4b0(this, ((struct class_14669edf0 *)(local_50)), 1, ((uint64_t)(a2)));
        v5 = *(ptr_u *)&g_14ab7ef10;
        if (*(uint8_t *)(((char *)(v5)) + 581) != 0 || (*(uint8_t *)(((char *)(v5)) + 582) == 1 && *(uint8_t *)a4 >= *(uint8_t *)(((char *)(v5)) + 583))) {
            v6 = (struct s_144793bd0_2 *)sub_144384860();
            if (v6 != NULL) {
                sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x61d8)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v6);
            }
            v7 = (struct s_144793bd0_2 *)sub_144384890();
            if (v7 != NULL) {
                sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x6230)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v7);
            }
            v8 = (struct s_144793bd0_2 *)sub_1443848c0();
            if (v8 != NULL) {
                sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x6288)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v8);
            }
        }
    }
    if ((uint8_t)sub_144df8360(v4, 0) != 0) {
        this->vt->vf7__purecall(this);
        sub_1451ff4b0(this, ((struct class_14669edf0 *)(local_38)), 0, ((uint64_t)(a2)));
    }
    if ((uint8_t)sub_144df8360(v4, 8) != 0) {
        this->vt->vf8__purecall(this);
        this->sub_1451ff160(((void *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], ((struct class_14669edf0 *)(local_50)));
    }
    if ((uint8_t)sub_144df8360(v4, 6) != 0) {
        this->sub_1448e16a0();
    }
    v9 = 0;
    do {
        v10 = (uint64_t)this + (v9 << 2) + 0x62e0;
        *(uint32_u *)v10 = 0x3f800000;
        v11 = (struct s_1451fea80_32 *)sub_1451fece0(((struct s_1451fece0_0 *)(this->f0x10_64)), (uint8_t)v9);
        if (v11 != NULL) {
            *(uint32_u *)v10 = v11->f0x8_32;
        }
        v9 = v9 + 1;
    } while (v9 != 34);
    return;
}

void *sub_1451fece0(struct s_1451fece0_0 *a1, uint64_t a2)
{
    struct s_1451fece0_32 *v1;
    uint64_t v2, v9, v11, v17;
    struct s_1451fece0_35 *v3;
    bool v4, v13, v28;
    uint8_t v5;
    void *v6, *v12, *v14, *v18, *v22;
    uint16_t v7;
    struct s_1451fece0_33 *v8, *v10;
    struct s_1451fece0_34 *v15;
    uint32_t v16, v20, v21, v24, v25, v26, v27, v29;
    uint128_t v19, v23;

    if (a1 == NULL) {
        return NULL;
    }
    for (;;) {
        v1 = (struct s_1451fece0_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = *(uint64_u *)(v1->f0x0_64 + 8);
            if (v2 != (uint64_t)class_1465e5df0__vf1) {
                v3 = (struct s_1451fece0_35 *)((fn_t)v2)(v1);
                v4 = v3 == NULL;
                v5 = v4;
                if (v4) {
                    a2 = (uint32_t)a2;
                } else {
                    v6 = *(ptr_u *)&g_146dbf280;
                    a2 = (uint32_t)a2;
                    if (v3 != v6) {
                        do {
                            v3 = (struct s_1451fece0_35 *)v3->f0x8_64;
                            v5 = v3 == NULL;
                        } while (((v3 != NULL) & (v3 != v6)) != 0);
                    }
                }
                if (v5 != 0) goto L_b9;
            } else if (*(uint64_u *)&g_146dbf280 == 0) goto L_b9;
            v7 = v1->f0x28_16;
            if (v7 != 0) {
                v8 = (struct s_1451fece0_33 *)v1->f0x20_64;
                v9 = v7;
                v10 = v8;
                do {
                    v11 = v9 >> 1;
                    v12 = ((char *)((void *)v10)) + (v11 << 4);
                    v13 = *(uint8_t *)v12 >= (uint8_t)a2;
                    v9 = v13 ? v11 : ~v11 + v9;
                    v10 = (struct s_1451fece0_33 *)(v13 ? (uint64_t)v10 : (uint64_t)v12 + 16);
                } while ((int64_t)v9 > 0);
                if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4)) {
                    if (v10->f0x0_8 == (uint8_t)a2) {
                        v14 = (void *)v10->f0x8_64;
                        break;
                    }
                }
            }
        }
    L_b9:
        v15 = ((struct s_14437c930_35 *)(*(ptr_u *)&g_14ab7ef10));
        v16 = v15->f0x80_32;
        if (v16 == 0) {
            v14 = NULL;
            break;
        }
        v17 = a1->f0x0_64;
        v18 = (void *)v15->f0x90_64;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = (uint32_t)v17 >> 7;
        for (;;) {
            v21 = v20 & (v16 - 1);
            v22 = ((char *)(v18)) + (uint64_t)v21 * 400;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 24) != v17) goto continue_1451fedee;
                    v27 = (v21 << 4) | v26;
                    v28 = v27 == -1;
                    if (!v28) goto break_1451fee50;
                    return NULL;
                continue_1451fedee:
                    v29 = (v25 - 1) & v25;
                    v25 = v29;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                return NULL;
            }
            v20 = v21 + 1;
        }
    break_1451fee50:
        a1 = (struct s_1451fece0_0 *)((v28 ? 0 : (uint64_t)v18 + (uint64_t)(v27 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24 + 16) + 8);
    }
    return v14;
}

void sub_1451feed0(struct s_1451feed0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v5, *v7, *v16, *v18, *v22, *v25, *v28;
    v256_t v2, v3, v4;
    uint64_t v6, v10, v12, v14, v17, v21, v24, v27;
    struct s_1451feed0_34 *v8;
    uint32_t v9, v11, v13, v20, v23, v26;
    struct s_1451feed0_32 *v15;
    struct s_1451feed0_33 *v19;
    uint8_t local_e0[32];
    uint8_t local_c0[124];

    v1 = ((char *)((void *)a1)) + 0x5e90;
    *(ptr_u *)&local_e0[16] = a1;
    *(uint64_u *)&local_e0[24] = a2;
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    v4 = *(v256_u *)(((char *)(a3)) + 92);
    *(v256_u *)&local_c0[64] = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)local_c0 = v2;
    *(v256_u *)&local_c0[32] = v3;
    *(v256_u *)&local_c0[92] = v4;
    if ((uint8_t)sub_144df8360(v1, 9) != 0) {
        v5 = ((char *)((void *)a1)) + 0x61c0;
        v6 = 0;
        v7 = ((char *)((void *)a1)) + 0x5db0;
        do {
            v8 = (struct s_1451feed0_34 *)sub_144f8b860(local_c0, 0, (uint8_t)v6);
            v9 = v8->f0x0_32;
            if (v9 == -1) {
                v10 = 0;
            } else {
                v10 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v10;
            *(uint32_u *)&local_e0[8] = v9;
            *(uint64_u *)(((char *)(v7)) - 16) = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v11 = v8->f0x4_32;
            if (v11 == -1) {
                v12 = 0;
            } else {
                v12 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v12;
            *(uint32_u *)&local_e0[8] = v11;
            *(uint64_u *)(((char *)(v7)) - 8) = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v13 = v8->f0x8_32;
            if (v13 == -1) {
                v14 = 0;
            } else {
                v14 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v14;
            *(uint32_u *)&local_e0[8] = v13;
            *(uint64_u *)v7 = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v6 = v6 + 1;
            v7 = ((char *)(v7)) + 24;
        } while (v6 != 5);
    }
    if ((uint8_t)sub_144df8360(v1, 10) == 0) {
        return;
    }
    v15 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_e0[16]));
    v16 = ((char *)((void *)v15)) + 0x61c0;
    v17 = 0;
    v18 = ((char *)((void *)v15)) + 0x5e28;
    do {
        v19 = (struct s_1451feed0_33 *)sub_144f8b860(local_c0, 1, (uint8_t)v17);
        v20 = v19->f0x0_32;
        if (v20 == -1) {
            v21 = 0;
        } else {
            v21 = v15->f0x20_64;
        }
        *(uint64_u *)local_e0 = v21;
        v22 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v20;
        *(uint64_u *)(((char *)(v18)) - 16) = sub_145065a00(((struct class_14669ab70 *)(v15)), *(uint32_u *)v22, ((struct s_145065ec0_1 *)(v16)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        v23 = v19->f0x4_32;
        if (v23 == -1) {
            v24 = 0;
        } else {
            v24 = v15->f0x20_64;
        }
        *(uint64_u *)local_e0 = v24;
        v25 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v23;
        *(uint64_u *)(((char *)(v18)) - 8) = sub_145065a00(((struct class_14669ab70 *)(v15)), *(uint32_u *)v25, ((struct s_145065ec0_1 *)(v16)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        v26 = v19->f0x8_32;
        if (v26 == -1) {
            v27 = 0;
        } else {
            v27 = v15->f0x20_64;
        }
        *(uint64_u *)local_e0 = v27;
        v28 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v26;
        *(uint64_u *)v18 = sub_145065a00(((struct class_14669ab70 *)(v15)), *(uint32_u *)v28, ((struct s_145065ec0_1 *)(v16)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        v17 = v17 + 1;
        v18 = ((char *)(v18)) + 24;
    } while (v17 != 5);
    return;
}

void class_14669ab70::sub_1451ff160(void *a2, uint32_t a3, struct class_14669edf0 *a4)
{
    struct class_14669ab70 *self = this;
    void *v1, *v5, *v12, *v16, *v21;
    uint32_t v2, v15, v20, v25;
    struct s_1451ff160_32 *v3;
    uint64_t v4, v6, v7, v8, v17, v18, v19, v22, v23, v24;
    struct s_1451ff160_33 *v9;
    struct s_1451ff160_34 *v10;
    struct s_1451ff160_35 *v11;
    uint8_t v13, v14;
    uint8_t local_68[12];
    uint8_t local_58[12];

    self->f0x3b20_32 = (uint32_t)VCALL(a2, 30)(a2, a3);
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_58)), 0);
    v1 = *(ptr_u *)local_58;
    self->f0x3b24_32 = (uint32_t)VCALL(v1, 30)(v1, *(uint32_u *)&local_58[8]);
    self->f0x3b1c_32 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_1451ff160_32 *)a4->f0x8_64;
        v4 = a4->f0x10_8;
        v5 = (void *)v3->f0x0_64;
        v6 = *(uint64_u *)(((char *)(v5)) + 400);
        if (v6 != (uint64_t)class_146696f80__vf50) {
            v7 = ((fn_t)v6)(v3, v4);
        } else {
            v8 = *(uint64_u *)(((char *)(v5)) + 208);
            if (v8 != (uint64_t)class_146696f80__vf26) {
                v9 = (struct s_1451ff160_33 *)((fn_t)v8)(v3);
            } else {
                v9 = (struct s_1451ff160_33 *)v3->f0x3b30_64;
            }
            v7 = *(uint16_u *)(v9->f0x30_64 + (v4 << 2) + 2);
        }
        if (v2 < (uint32_t)v7) goto continue_1451ff219;
        v10 = (struct s_1451ff160_34 *)sub_1451fece0(((struct s_1451fece0_0 *)(self->f0x10_64)), 8);
        if (v10 == NULL) {
            return;
        }
        v11 = (struct s_1451ff160_35 *)VCALL(v10, 1)(v10);
        v12 = *(ptr_u *)&g_146dbf300;
        v13 = v11 == NULL;
        v14 = v13;
        if (((v11 == v12) | v13) == 0) {
            for (;;) {
                v11 = (struct s_1451ff160_35 *)v11->f0x8_64;
                v14 = v11 == NULL;
                if (((v11 != NULL) & (v11 != v12)) == 0) break;
            }
        }
        if (v14 != 0) {
            return;
        }
        if ((uint64_t)v10 + 16 != (uint64_t)&self->f0x3b40_32) {
            self->f0x3b44_32 = 0;
            v15 = v10->f0x14_32;
            if (v15 != 0) {
                v16 = (void *)v10->f0x18_64;
                v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                if (self->f0x3b40_32 < v15) {
                    v18 = self->f0x3b48_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    self->f0x3b48_64 = 0;
                    self->f0x3b40_32 = 0;
                    v19 = sub_144d9c140(4, v17);
                    self->f0x3b48_64 = v19;
                    if (v19 == 0) {
                        __trap("bp");
                    }
                    self->f0x3b40_32 = v15;
                }
                memcpy(((void *)(self->f0x3b48_64)), v16, v17);
                self->f0x3b44_32 = v15;
            }
            self->f0x3b54_32 = 0;
            v20 = v10->f0x24_32;
            if (v20 != 0) {
                v21 = (void *)v10->f0x28_64;
                v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
                if (self->f0x3b50_32 < v20) {
                    v23 = self->f0x3b58_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    self->f0x3b58_64 = 0;
                    self->f0x3b50_32 = 0;
                    v24 = sub_144d9c140(4, v22);
                    self->f0x3b58_64 = v24;
                    if (v24 == 0) {
                        __trap("bp");
                    }
                    self->f0x3b50_32 = v20;
                }
                memcpy(((void *)(self->f0x3b58_64)), v21, v22);
                self->f0x3b54_32 = v20;
            }
        }
        self->f0x3b60_64 = v10->f0x30_64;
        if (v10->f0x38_8 == 1) {
            if (v10->f0x39_8 != 1) {
                self->f0x3b38_8 = 1;
            } else {
                self->f0x3b38_8 = 2;
                v25 = self->f0x3808_32;
                self->f0x3b28_32 = self->f0x380c_32;
                self->f0x3b2c_32 = self->f0x397c_32;
                self->f0x3b30_32 = v25;
                self->f0x3b34_32 = self->f0x3978_32;
            }
        } else {
            self->f0x3b38_8 = 0;
        }
        return;
    continue_1451ff219:
        sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_68)), v2);
        sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)local_68)), *(uint32_u *)&local_68[8], local_58);
        self->f0x3b1c_f32 = self->f0x3b1c_f32 + *(float_u *)local_58;
        v2 = v2 + 1;
    }
}

int16_t sub_1451ff4b0(struct s_1451ff4b0_0 *a1, struct s_1451ff4b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v18, v23, v28, v33, v35, v46, v48, v53, v58, v63, v68, v70, v79, v81, v86, v91, v96,
        v101, v103, v113, v118, v123;
    void *v2, *v5, *v6, *v7, *v11, *v20, *v24, *v36, *v49, *v51, *v55, *v59, *v71, *v82, *v84, *v88, *v92,
        *v104, *v109, *v121;
    uint32_t v3, v4, v8, v25, v26, v32, v60, v61, v67, v93, v94, v100, v117, v119, v120;
    struct s_1451ff4b0_33 *v9;
    struct s_1451ff4b0_34 *v10;
    uint8_t v12, v13, v21, v22, v39, v50, v56, v57, v74, v83, v89, v90, v107, v108, v111, v114;
    uint16_t v14, v30, v44, v65, v77, v98, v115, v124;
    struct s_1451ff4b0_36 *v15, *v17;
    struct s_1451ff4b0_35 *v16;
    struct s_1451ff4b0_60 *v19;
    struct s_1451ff4b0_38 *v27;
    struct s_1451ff4b0_39 *v29;
    struct s_1451ff4b0_40 *v31, *v34;
    bool v37, v72, v105, v126;
    uint128_t v38, v40, v41, v73, v106, v122;
    struct s_1451ff4b0_43 *v42, *v52;
    struct s_1451ff4b0_41 *v43;
    struct s_1451ff4b0_42 *v45, *v47;
    struct s_1451ff4b0_61 *v54;
    struct s_1451ff4b0_45 *v62;
    struct s_1451ff4b0_46 *v64;
    struct s_1451ff4b0_47 *v66, *v69;
    struct s_1451ff4b0_50 *v75, *v85;
    struct s_1451ff4b0_48 *v76;
    struct s_1451ff4b0_49 *v78, *v80;
    struct s_1451ff4b0_62 *v87;
    struct s_1451ff4b0_52 *v95;
    struct s_1451ff4b0_53 *v97;
    struct s_1451ff4b0_54 *v99, *v102;
    struct s_1451ff4b0_55 *v110;
    struct s_1451ff4b0_57 *v112;
    struct s_1451ff4b0_58 *v116;
    int32_t v125, v127;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b4;
    uint8_t local_2b0[12];
    uint32_t local_29c;
    uint8_t local_298[8];
    uint8_t local_288[584];

    v1 = (uint32_t)a3;
    *(uint64_u *)local_298 = 12;
    local_2d0 = (uint64_t)a1;
    local_2d1 = a3;
    if ((uint8_t)a3 != 0) {
        v2 = (void *)a2->f0x8_64;
        sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, (uint32_t)VCALL(v2, 50)(v2, a2->f0x10_8), a4);
        v3 = *(uint32_u *)&local_298[4];
        if (v3 == 0) {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 255;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 - 1);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 612) == 1) {
            v5 = (void *)a2->f0x8_64;
            if ((uint32_t)VCALL(v5, 50)(v5, a2->f0x10_8)   >= 3) {
                sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_2b0)), 0);
                sub_1401a1510(((void *)(*(uint64_u *)local_2b0)), *(uint32_u *)&local_2b0[8], ((uint64_t)(&local_29c)));
                if (local_29c == 0x34c53e77) {
                    v6 = (void *)a2->f0x8_64;
                    sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, (uint32_t)VCALL(v6, 50)(v6, a2->f0x10_8), a4);
                    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_298[4] - 2);
                    goto L_b5;
                }
            }
        }
        v7 = (void *)a2->f0x8_64;
        sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, (uint32_t)(VCALL(v7, 50)(v7, a2->f0x10_8)   - 1), a4);
        v8 = *(uint32_u *)&local_298[4];
        if (v8 == 0) {
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 255;
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
        } else {
            v4 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 - 1);
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
        }
    }
L_b5:
    v9 = (struct s_1451ff4b0_33 *)sub_1451fece0(((struct s_1451fece0_0 *)(a1->f0x10_64)), (uint8_t)v1);
    if (v9 != NULL) {
        v10 = ((struct s_1451ff4b0_34 *)(*(ptr_u *)(v9->f0x0_64 + 8)));
        if ((void *)v10 != class_1465e5de0__vf1) {
            v4 = v4;
            v10 = (struct s_1451ff4b0_34 *)((fn_t)v10)(v9);
            v11 = *(ptr_u *)&g_146dbf328;
            v12 = v10 == NULL;
            v13 = v12;
            if (((v10 == v11) | v12) == 0) {
                for (;;) {
                    v10 = (struct s_1451ff4b0_34 *)v10->f0x8_64;
                    v13 = v10 == NULL;
                    if (((v10 != NULL) & (v10 != v11)) == 0) break;
                }
            }
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
            if (v13 != 0) goto L_b101;
        } else {
            if (*(uint64_u *)&g_146dbf328 == 0) goto L_b101;
            v13 = __clobbered_rdx;
        }
        v14 = v9->f0x20_16;
        local_2c8 = (uint64_t)v9;
        *(uint64_u *)local_2c0 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if (v14 == 0) {
            v15 = NULL;
            goto L_b14;
        }
        v16 = (struct s_1451ff4b0_35 *)v9->f0x18_64;
        if (v16->f0x0_8 != 0) {
            v15 = NULL;
            goto L_b14;
        }
        v17 = (struct s_1451ff4b0_36 *)v16->f0x8_64;
        if (v17 == NULL) {
            v15 = NULL;
            goto L_b14;
        }
        v18 = *(uint64_u *)(v17->f0x0_64 + 8);
        if (v18 != (uint64_t)class_1465e5dd0__vf1) {
            v19 = (struct s_1451ff4b0_60 *)((fn_t)v18)(v17);
            v20 = *(ptr_u *)&g_146dbf350;
            v21 = v19 == NULL;
            v22 = v21;
            if (((v19 == v20) | v21) == 0) {
                for (;;) {
                    v19 = (struct s_1451ff4b0_60 *)v19->f0x8_64;
                    v22 = v19 == NULL;
                    if (((v19 != NULL) & (v19 != v20)) == 0) break;
                }
            }
        } else {
            v22 = *(uint64_u *)&g_146dbf350 == 0;
        }
        v15 = v22 != 0 ? NULL : v17;
        goto L_b14;
    }
L_b101:
    *(uint64_u *)local_2c0 = 0;
    local_2c8 = 0;
    v15 = NULL;
L_b14:
    v23 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x3b70 : (uint64_t)a1 + 0x44c0;
    if ((uint64_t)local_298 != v23) {
        v24 = (void *)(v23 + 4);
        *(uint32_u *)v24 = 0;
        v25 = *(uint32_u *)&local_298[4];
        if (v25 != 0) {
            if (*(uint32_u *)v23 < v25) {
                *(uint32_u *)v23 = v25;
            }
            memcpy(((void *)(v23 + 16)), local_288, ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5));
            *(uint32_u *)v24 = v25;
        }
    }
    *(uint8_t *)(v23 + 707) = v4;
    local_2b4 = v4;
    if (v15 != NULL) {
        v26 = *(uint32_u *)(v23 + 4);
        if (v26 != 0) {
            v27 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v28 = v23 + 16 + v1 * 48;
                v29 = (struct s_1451ff4b0_39 *)sub_144e8b220(((void *)(v27->f0x10_64)), ((void *)(v27->f0x18_64)), *(uint32_u *)v28);
                v30 = v15->f0x20_16;
                if (v30 == 0) goto continue_1451ff717;
                v31 = (struct s_1451ff4b0_40 *)v15->f0x18_64;
                v32 = v29->f0x1c_32;
                v33 = v30;
                v34 = v31;
                do {
                    v35 = v33 >> 1;
                    v36 = ((char *)((void *)v34)) + (v35 << 3);
                    v37 = *(uint32_u *)v36 >= v32;
                    v33 = v37 ? v35 : ~v35 + v33;
                    v34 = (struct s_1451ff4b0_40 *)(v37 ? (uint64_t)v34 : (uint64_t)v36 + 8);
                } while ((int64_t)v33 > 0);
                if ((uint64_t)v34 != (uint64_t)v31 + ((uint64_t)v30 << 3) && v34->f0x0_32 == v32) {
                    v38 = v34->f0x4_32;
                    *(uint128_t *)(v28 + 16) = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                }
            continue_1451ff717:
                v1 = v1 + 1;
            } while (v1 != v26);
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        v39 = local_2d1;
        *(uint8_t *)(v23 + 706) = 0;
        v4 = local_2b4;
        *(uint8_t *)(v39 != 0 ? (uint64_t)a1 + 0x6368 : (uint64_t)a1 + 0x636e) = v15->f0x8_8;
        *(uint8_t *)(v39 == 0 ? (uint64_t)a1 + 0x636f : (uint64_t)a1 + 0x6369) = v15->f0x9_8;
        v40 = v15->f0x28_32;
        *(uint128_t *)(v23 + 672) = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v41 = v15->f0x2c_32;
        *(uint128_t *)(v23 + 688) = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        *(uint64_u *)(v23 + 656) = 0x38d1b71738d1b717;
        *(uint64_u *)(((char *)((void *)(v23 + 656))) + 8) = 0x38d1b71738d1b717;
        v1 = (v1 & 0xffffffffffffff00) | v39;
    }
    if (*(uint8_t *)local_2c0 == 0) {
        v42 = NULL;
    } else {
        v43 = (struct s_1451ff4b0_41 *)local_2c8;
        v44 = v43->f0x20_16;
        if (v44 == 0) {
            v42 = NULL;
        } else {
            v45 = (struct s_1451ff4b0_42 *)v43->f0x18_64;
            v46 = v44;
            v47 = v45;
            do {
                v48 = v46 >> 1;
                v49 = ((char *)((void *)v47)) + (v48 << 4);
                v50 = *(uint8_t *)v49;
                v46 = v50 != 0 ? v48 : ~v48 + v46;
                v47 = (struct s_1451ff4b0_42 *)(v50 == 0 ? (uint64_t)v49 + 16 : (uint64_t)v47);
            } while ((int64_t)v46 > 0);
            v51 = ((char *)((void *)v45)) + ((uint32_t)v44 << 4);
            if (v47 == v51) {
                v42 = NULL;
            } else if (v47->f0x0_8 != 1) {
                v42 = NULL;
            } else {
                v52 = (struct s_1451ff4b0_43 *)v47->f0x8_64;
                if (v52 == NULL) {
                    v42 = NULL;
                } else {
                    v53 = *(uint64_u *)(v52->f0x0_64 + 8);
                    if (v53 != (uint64_t)class_1465eb138__vf1) {
                        v54 = (struct s_1451ff4b0_61 *)((fn_t)v53)(v52, v51, v46, v48);
                        v55 = *(ptr_u *)&g_146dbf378;
                        v56 = v54 == NULL;
                        v57 = v56;
                        if (((v54 == v55) | v56) == 0) {
                            for (;;) {
                                v54 = (struct s_1451ff4b0_61 *)v54->f0x8_64;
                                v57 = v54 == NULL;
                                if (((v54 != NULL) & (v54 != v55)) == 0) break;
                            }
                        }
                    } else {
                        v57 = *(uint64_u *)&g_146dbf378 == 0;
                    }
                    v42 = v57 != 0 ? NULL : v52;
                }
            }
        }
    }
    v58 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x3e40 : (uint64_t)a1 + 0x4790;
    if ((uint64_t)local_298 != v58) {
        v59 = (void *)(v58 + 4);
        *(uint32_u *)v59 = 0;
        v60 = *(uint32_u *)&local_298[4];
        if (v60 != 0) {
            if (*(uint32_u *)v58 < v60) {
                *(uint32_u *)v58 = v60;
            }
            memcpy(((void *)(v58 + 16)), local_288, ((uint64_t)v60 << 4) + ((uint64_t)v60 << 5));
            *(uint32_u *)v59 = v60;
        }
    }
    *(uint8_t *)(v58 + 818) = v4;
    if (v42 != NULL) {
        v61 = *(uint32_u *)(v58 + 4);
        if (v61 != 0) {
            v62 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v63 = v58 + 16 + v1 * 48;
                v64 = (struct s_1451ff4b0_46 *)sub_144e8b220(((void *)(v62->f0x10_64)), ((void *)(v62->f0x18_64)), *(uint32_u *)v63);
                v65 = v42->f0x20_16;
                if (v65 == 0) goto continue_b52;
                v66 = (struct s_1451ff4b0_47 *)v42->f0x18_64;
                v67 = v64->f0x1c_32;
                v68 = v65;
                v69 = v66;
                do {
                    v70 = v68 >> 1;
                    v71 = ((char *)((void *)v69)) + (v70 << 3);
                    v72 = *(uint32_u *)v71 >= v67;
                    v68 = v72 ? v70 : ~v70 + v68;
                    v69 = (struct s_1451ff4b0_47 *)(v72 ? (uint64_t)v69 : (uint64_t)v71 + 8);
                } while ((int64_t)v68 > 0);
                if ((uint64_t)v69 != (uint64_t)v66 + ((uint64_t)v65 << 3) && v69->f0x0_32 == v67) {
                    v73 = v69->f0x4_32;
                    *(uint128_t *)(v63 + 16) = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                }
            continue_b52:
                v1 = v1 + 1;
            } while (v1 != v61);
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        v74 = local_2d1;
        *(uint8_t *)(v58 + 817) = 0;
        v4 = local_2b4;
        *(uint8_t *)(v74 != 0 ? (uint64_t)a1 + 0x636a : (uint64_t)a1 + 0x6370) = v42->f0x8_8;
        *(uint8_t *)(v74 == 0 ? (uint64_t)a1 + 0x6371 : (uint64_t)a1 + 0x636b) = v42->f0x9_8;
        v1 = (v1 & 0xffffffffffffff00) | v74;
    }
    if (*(uint8_t *)local_2c0 == 0) {
        v75 = NULL;
    } else {
        v76 = (struct s_1451ff4b0_48 *)local_2c8;
        v77 = v76->f0x20_16;
        if (v77 == 0) {
            v75 = NULL;
        } else {
            v78 = (struct s_1451ff4b0_49 *)v76->f0x18_64;
            v79 = v77;
            v80 = v78;
            do {
                v81 = v79 >> 1;
                v82 = ((char *)((void *)v80)) + (v81 << 4);
                v83 = *(uint8_t *)v82;
                v79 = v83 > 1 ? v81 : ~v81 + v79;
                v80 = (struct s_1451ff4b0_49 *)(v83 < 2 ? (uint64_t)v82 + 16 : (uint64_t)v80);
            } while ((int64_t)v79 > 0);
            v84 = ((char *)((void *)v78)) + ((uint32_t)v77 << 4);
            if (v80 == v84) {
                v75 = NULL;
            } else if (v80->f0x0_8 != 2) {
                v75 = NULL;
            } else {
                v85 = (struct s_1451ff4b0_50 *)v80->f0x8_64;
                if (v85 == NULL) {
                    v75 = NULL;
                } else {
                    v86 = *(uint64_u *)(v85->f0x0_64 + 8);
                    if (v86 != (uint64_t)class_1465eb148__vf1) {
                        v87 = (struct s_1451ff4b0_62 *)((fn_t)v86)(v85, v84, v79, v81);
                        v88 = *(ptr_u *)&g_146dbf398;
                        v89 = v87 == NULL;
                        v90 = v89;
                        if (((v87 == v88) | v89) == 0) {
                            for (;;) {
                                v87 = (struct s_1451ff4b0_62 *)v87->f0x8_64;
                                v90 = v87 == NULL;
                                if (((v87 != NULL) & (v87 != v88)) == 0) break;
                            }
                        }
                    } else {
                        v90 = *(uint64_u *)&g_146dbf398 == 0;
                    }
                    v75 = v90 != 0 ? NULL : v85;
                }
            }
        }
    }
    v91 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x4180 : (uint64_t)a1 + 0x4ad0;
    if ((uint64_t)local_298 != v91) {
        v92 = (void *)(v91 + 4);
        *(uint32_u *)v92 = 0;
        v93 = *(uint32_u *)&local_298[4];
        if (v93 != 0) {
            if (*(uint32_u *)v91 < v93) {
                *(uint32_u *)v91 = v93;
            }
            memcpy(((void *)(v91 + 16)), local_288, ((uint64_t)v93 << 4) + ((uint64_t)v93 << 5));
            *(uint32_u *)v92 = v93;
        }
    }
    *(uint8_t *)(v91 + 818) = v4;
    if (v75 != NULL) {
        v94 = *(uint32_u *)(v91 + 4);
        if (v94 != 0) {
            v95 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v96 = v91 + 16 + v1 * 48;
                v97 = (struct s_1451ff4b0_53 *)sub_144e8b220(((void *)(v95->f0x10_64)), ((void *)(v95->f0x18_64)), *(uint32_u *)v96);
                v98 = v75->f0x20_16;
                if (v98 == 0) goto continue_b77;
                v99 = (struct s_1451ff4b0_54 *)v75->f0x18_64;
                v100 = v97->f0x1c_32;
                v101 = v98;
                v102 = v99;
                do {
                    v103 = v101 >> 1;
                    v104 = ((char *)((void *)v102)) + (v103 << 3);
                    v105 = *(uint32_u *)v104 >= v100;
                    v101 = v105 ? v103 : ~v103 + v101;
                    v102 = (struct s_1451ff4b0_54 *)(v105 ? (uint64_t)v102 : (uint64_t)v104 + 8);
                } while ((int64_t)v101 > 0);
                if ((uint64_t)v102 != (uint64_t)v99 + ((uint64_t)v98 << 3) && v102->f0x0_32 == v100) {
                    v106 = v102->f0x4_32;
                    *(uint128_t *)(v96 + 16) = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                }
            continue_b77:
                v1 = v1 + 1;
            } while (v1 != v94);
        }
        *(uint8_t *)(v91 + 817) = 0;
        v107 = local_2d1;
        v108 = v75->f0x8_8;
        if (v107 == 0) {
            v109 = (void *)local_2d0;
            *(uint8_t *)(((char *)(v109)) + 0x6372) = v108;
            *(uint8_t *)(((char *)(v109)) + 0x6373) = v75->f0x9_8;
            v110 = ((struct s_1402cd640_40 *)(*(ptr_u *)&g_14ab7ef10));
            v111 = v110->f0x268_8;
            *(uint8_t *)(v91 + 819) = v111;
            return ((uint64_t)v110 & 0xffffffffffffff00) | v111;
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        a1->f0x636c_8 = v108;
        a1->f0x636d_8 = v75->f0x9_8;
        v1 = (v1 & 0xffffffffffffff00) | v107;
    }
    v112 = (struct s_1451ff4b0_57 *)local_2c8;
    *(uint8_t *)(v91 + 819) = *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 616);
    v113 = *(uint64_u *)local_2c0;
    v114 = (uint8_t)v113 & (uint8_t)v1;
    v115 = (v113 & 0xffffffffffffff00) | v114;
    if (v114 != 1) {
        return v115;
    }
    a1->f0x5f74_32 = 0;
    if (v112->f0x38_16 == 0) {
        return v115;
    }
    v116 = ((struct s_1400682f0_33 *)(((char *)((void *)v112)) + 40));
    v117 = 0;
    do {
        v118 = (uint64_t)v117 << 3;
        sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)(a1->f0x20_64 + 24))), ((struct s_14002cac0_1 *)(local_2b0)), *(uint32_u *)(v116->f0x8_64 + v118));
        if (*(uint8_t *)local_2b0 != 1) goto continue_b90;
        v119 = *(uint32_u *)&local_2b0[4];
        if (v119 != -1) {
            v120 = a1->f0x5f74_32;
            v121 = (void *)v116->f0x8_64;
            a1->f0x5f74_32 = v120 + 1;
            v122 = *(uint32_u *)(((char *)(v121)) + v118 + 4);
            v123 = (uint64_t)a1 + 0x5f80 + (uint64_t)v120 * 48;
            *(uint32_u *)v123 = v119;
            *(uint128_t *)(v123 + 16) = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
            *(uint64_u *)(v123 + 32) = 0;
        }
    continue_b90:
        v124 = v116->f0x10_16;
        v125 = v117 + 1;
        v126 = v125 >= v124;
        v116 = v126 ? NULL : v116;
        v127 = v126 ? 0 : v125;
        v117 = v127;
    } while (v117 != 0 || v116 != NULL);
    return v124;
}

int16_t class_146696f80__vf50(struct class_146696f80 *self, uint64_t a2)
{
    uint64_t v1;
    struct s_1451ffe80_32 *v2;

    v1 = (uint64_t)self->vt->vf26;
    if (v1 != (uint64_t)class_146696f80__vf26) {
        v2 = (struct s_1451ffe80_32 *)((fn_t)v1)(self);
        a2 = (uint32_t)a2;
    } else {
        v2 = (struct s_1451ffe80_32 *)self->f0x3b30_64;
    }
    return *(uint16_u *)(v2->f0x30_64 + ((uint64_t)(uint8_t)a2 << 2) + 2);
}

void sub_1451ffec0(struct s_145065a00_0 *a1, struct s_1451ffec0_1 *a2, struct s_1451ffec0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v16, v24;
    struct s_1451ffec0_32 *v2;
    struct s_1451ffec0_33 *v3;
    uint64_t v4, v6, v8, v12, v17, v18, v20, v25, v26;
    void *v5, *v10, *v13, *v21;
    int32_t v7, v19;
    struct s_1451ffec0_34 *v9;
    bool v11;
    int64_t v14, v22;
    struct s_1451ffec0_35 *v15;
    struct s_1451ffec0_36 *v23;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a2->f0x4_32;
    if (v1 < a4) {
        v2 = ((struct s_14007d850_1 *)(((char *)((void *)a2)) + (uint64_t)v1 * 48 + 16));
        do {
            v2->f0x0_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)v2)) + 16) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v2)) + 24) = 0x3f8000003f800000;
            v2->f0x20_64 = 0;
            v2 = ((struct s_14007d850_1 *)(((char *)((void *)v2)) + 48));
        } while ((uint64_t)v2 != (uint64_t)a2 + (uint64_t)a4 * 48 + 16);
    }
    a2->f0x4_32 = a4;
    sub_14505efe0(a3, ((struct s_144dfbe50_1 *)(local_78)), 0);
    v3 = (struct s_1451ffec0_33 *)a3->f0x8_64;
    v4 = a3->f0x10_8;
    v5 = (void *)v3->f0x0_64;
    v6 = *(uint64_u *)(((char *)(v5)) + 400);
    if (v6 != (uint64_t)class_146696f80__vf50) {
        v7 = (uint32_t)((fn_t)v6)(v3, v4, class_146696f80__vf50);
    } else {
        v8 = *(uint64_u *)(((char *)(v5)) + 208);
        if (v8 != (uint64_t)class_146696f80__vf26) {
            v9 = (struct s_1451ffec0_34 *)((fn_t)v8)(v3, class_146696f80__vf26, class_146696f80__vf50);
        } else {
            v9 = (struct s_1451ffec0_34 *)v3->f0x3b30_64;
        }
        v7 = *(uint16_u *)(v9->f0x30_64 + (v4 << 2) + 2);
    }
    v10 = (void *)a5;
    v11 = v7 > (int32_t)a4;
    if (!v11 && (int32_t)a4 >= 1) {
        v12 = a4;
        v13 = ((char *)((void *)a2)) + v12 * 48;
        v14 = v12 + 1;
        for (;;) {
            v15 = ((struct class_146696f80 *)(*(ptr_u *)local_78));
            v16 = *(uint32_u *)&local_78[8];
            v17 = *(uint64_u *)(v15->f0x0_64 + 240);
            if (v17 != (uint64_t)sub_144e05fe0) {
                v18 = ((fn_t)v17)(v15, v16);
            } else {
                v18 = sub_144e05fe0(v15, v16);
            }
            *(uint32_u *)(((char *)(v13)) - 32) = v18;
            *(uint64_u *)(((char *)(v13)) - 16) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v13)) - 8) = 0x3f8000003f800000;
            *(uint64_u *)v13 = sub_145065a00(a1, *(uint32_u *)v10, ((struct s_145065ec0_1 *)(((char *)((void *)a1)) + 0x61c0)), ((struct s_14001cf40_32 *)(local_78)), 0);
            sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
            v14 = v14 - 1;
            *(uint128_t *)local_78 = local_68;
            if (v14 <= 1) {
                return;
            }
            v13 = ((char *)(v13)) - 48;
        }
    }
    if (v11) {
        for (;;) {
            sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
            v19 = v7 - 1;
            *(uint128_t *)local_78 = local_68;
            if (v19 <= (int32_t)a4) break;
            v7 = v19;
        }
    }
    if ((int32_t)a4 < 1) {
        return;
    }
    v20 = a4;
    v21 = ((char *)((void *)a2)) + v20 * 48;
    v22 = v20 + 1;
    do {
        v23 = ((struct class_146696f80 *)(*(ptr_u *)local_78));
        v24 = *(uint32_u *)&local_78[8];
        v25 = *(uint64_u *)(v23->f0x0_64 + 240);
        if (v25 != (uint64_t)sub_144e05fe0) {
            v26 = ((fn_t)v25)(v23, v24);
        } else {
            v26 = sub_144e05fe0(v23, v24);
        }
        *(uint32_u *)(((char *)(v21)) - 32) = v26;
        *(uint64_u *)(((char *)(v21)) - 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v21)) - 8) = 0x3f8000003f800000;
        *(uint64_u *)v21 = sub_145065a00(a1, *(uint32_u *)v10, ((struct s_145065ec0_1 *)(((char *)((void *)a1)) + 0x61c0)), ((struct s_14001cf40_32 *)(local_78)), 0);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
        v22 = v22 - 1;
        *(uint128_t *)local_78 = local_68;
        v21 = ((char *)(v21)) - 48;
    } while (v22 > 1);
    return;
}
