#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f6fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140057650.h"
#include "unsorted/140080df0.h"
#include "unsorted/140087040.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140115ab0.h"
#include "unsorted/14036e810.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1409df920.h"
#include "unsorted/140a7c620.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1419f79d0.h"
#include "unsorted/144061490.h"
#include "unsorted/144064ab0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144e95360.h"
#include "unsorted/144efce80.h"
#include "unsorted/144f836a0.h"
#include "unsorted/144f836b0.h"
#include "unsorted/144f836d0.h"
#include "unsorted/144fc2280.h"
#include "unsorted/14553b9c0.h"
#include "unsorted/14553ba10.h"

void class_1465a1960::vf2(struct s_140001550_33 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v9, v10, v17, v19, v23, v27;
    void *v3, *v4, *v6, *v7, *v18, *v20, *v22, *v24, *v25, *v26, *v28;
    uint64_t v5, v13, v21, v29, v30;
    struct s_1419f6fa0_1 *v11, *v12, *v14;
    uint8_t v15;
    struct s_1419f6fa0_34 *v16;
    uint128_t v31;
    uint8_t local_260[8];
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[32];
    uint8_t local_148[264];

    sub_1419f72f0(this, a2, a3);
    v1 = a2->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 != 0) {
        v3 = ((char *)((void *)a2)) + ((uint64_t)(v1 & 0x1f) << 2);
        v4 = ((char *)(v3)) + 8;
        v5 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
        v6 = v4;
        for (;;) {
            v7 = ((char *)(v6)) + 4;
            if (*(uint32_u *)v6 == 0x581782a3) break;
            v6 = v7;
            do {
                v8 = *(uint32_u *)v6;
                v6 = ((char *)(v6)) + 4;
            } while ((~((0x1010100 - v8) | v8) & 0x80808080) == 0);
            if ((uint64_t)v6 == v5) {
                v7 = NULL;
                break;
            }
        }
        for (;;) {
            v9 = *(uint32_u *)v4;
            v4 = ((char *)(v4)) + 4;
            if (v9 != 0x1e508cf6) {
                for (;;) {
                    v10 = *(uint32_u *)v4;
                    v4 = ((char *)(v4)) + 4;
                    if ((~((0x1010100 - v10) | v10) & 0x80808080) != 0) goto continue_1419f704e;
                }
            }
            local_258 = a3;
            if (v7 == NULL) {
                local_250 = 0;
                *(uint64_u *)local_260 = 0;
                v11 = a2;
                v12 = (struct s_1419f6fa0_1 *)sub_14553ba10(((uint64_t)(v11)), v4);
                break;
            }
        L_b27:
            sub_1419f7c00(((struct s_140c5d330_39 *)(local_248)), v7);
            sub_140643cd0();
            sub_14128b9b0(local_148, 256, local_248);
            v13 = strlen(local_148);
            strncat(local_148, ((void *)(&g_146789896)), 255 - v13);
            *(uint64_u *)local_260 = (((uint64_t)(sub_14128b980(local_148))) & 0xffffffffffffff00) | 1;
            v14 = (struct s_1419f6fa0_1 *)sub_1419f79d0(local_248, ((uint64_t)(&g_14678d1bb)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            local_250 = (uint64_t)v14;
            v12 = v14 == NULL ? a2 : v14;
            if (v9 != 0x1e508cf6) break;
            v12 = (struct s_1419f6fa0_1 *)sub_14553ba10(((uint64_t)(v12)), v4);
            break;
        continue_1419f704e:
            if ((uint64_t)v4 == v5) {
                if (v7 == NULL) goto L_b10;
                local_258 = a3;
                v4 = NULL;
                goto L_b27;
            }
        }
        if (v12 == NULL) {
            v15 = *(uint8_t *)local_260;
            a3 = local_258;
        } else if (v12 == a2) {
            v15 = *(uint8_t *)local_260;
            a3 = local_258;
        } else {
            v16 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
            v17 = v12->f0x4_32;
            v18 = ((char *)((void *)v12)) + 8;
            v19 = v16->f0x48_32;
            v20 = (void *)v16->f0x50_64;
            v21 = (uint64_t)v17 & 0x1f;
            v22 = (void *)sub_1419f72b0(v19, v20, ((void *)(v21 != 0 ? (uint64_t)v18 : 0)));
            if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), v22) != 0) {
                a3 = local_258;
                this->vt->vf2(this, v12, a3);
                v15 = *(uint8_t *)local_260;
            } else {
                v23 = (v17 >> 5) & 0x3f;
                if (v23 == 0) {
                    v15 = *(uint8_t *)local_260;
                    a3 = local_258;
                } else {
                    v24 = ((char *)(v18)) + (v21 << 2);
                    v25 = v24;
                    for (;;) {
                        v26 = ((char *)(v25)) + 4;
                        if (*(uint32_u *)v25 == 0x3165b05d) break;
                        v25 = v26;
                        do {
                            v27 = *(uint32_u *)v25;
                            v25 = ((char *)(v25)) + 4;
                        } while ((~((0x1010100 - v27) | v27) & 0x80808080) == 0);
                        if ((uint64_t)v25 == (uint64_t)v24 + ((uint64_t)v23 << 2)) {
                            v15 = *(uint8_t *)local_260;
                            a3 = local_258;
                            goto L_b32;
                        }
                    }
                    v28 = (void *)sub_1419f72b0(v19, v20, v26);
                    if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(this)), v28) == 0) {
                        v15 = *(uint8_t *)local_260;
                        a3 = local_258;
                    } else {
                        a3 = local_258;
                        this->vt->vf2(this, v12, a3);
                        v15 = *(uint8_t *)local_260;
                    }
                }
            }
        }
    L_b32:
        if (v15 != 0) {
            sub_14128b850();
            sub_1401086f0(((void *)(local_250)));
        } else {
            sub_1401086f0(((void *)(local_250)));
        }
    }
L_b10:
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v30 = *(uint64_u *)v29;
    v31 = *(uint128_u *)((v30 != 0 ? v30 : *(uint64_u *)&g_14abcd240 + 104) + 8);
    *(ptr_u *)v29 = local_248;
    *(uint128_u *)&local_248[8] = v31;
    *(ptr_u *)local_248 = (void *)&g_14667d140;
    *(uint64_u *)&local_248[24] = v30;
    *(uint8_t *)&local_248[17] = *(uint8_t *)&local_248[17] & 0xef;
    ((struct class_14659e650 *)((struct class_14659e650 *)this))->vf2(a2, a3);
    *(uint64_u *)v29 = *(uint64_u *)&local_248[24];
    return;
}

uint64_t sub_1419f72b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (*(uint8_t *)a3 == 95) {
        a3 = ((char *)(a3)) + ((uint64_t)(*(uint8_t *)(((char *)(a3)) + 1) == 95) << 1);
    }
    v1 = sub_144fc2280(a3, 0);
    return ((uint64_t)(sub_144e95f70(a1, a2, (uint32_t)v1)));
}

void sub_1419f72f0(struct class_1465a1960 *a1, struct s_1419f72f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v16, v20;
    int32_t v2;
    struct s_1419f72f0_32 *v3, *v13;
    int64_t v4;
    uint64_t v5, v8, v15;
    struct s_1419f72f0_33 *v6;
    uint16_t v7, v9;
    struct s_1419f72f0_34 *v10;
    struct s_1419f72f0_35 *v11;
    uint8_t v12, v14, v18;
    bool v17;
    struct s_1419f72f0_36 *v19;
    uint8_t local_188[56];
    uint8_t local_150[268];

    *(uint64_u *)&local_188[40] = a3;
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), ((struct class_14659e650 *)(a1)), a3);
    v1 = a2->f0x4_32;
    v2 = *(uint32_u *)&local_150[128];
    v3 = (struct s_1419f72f0_32 *)((v1 >> 12) & 1 ? (uint64_t)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8 : 0);
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_188[32] = v3;
    v4 = v2;
    for (;;) {
        v5 = (uint64_t)local_188 + (v4 << 3);
        v6 = ((struct s_140080e00_33 *)(*(ptr_u *)(v5 + 184)));
        v7 = v6->f0x28_16;
        if (v7 == 0) goto continue_b10;
        *(uint64_u *)&local_188[48] = *(uint64_u *)(v5 + 48);
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct class_1465a13c0 *)(*(ptr_u *)(v6->f0x20_64 + (v8 << 3))));
            v11 = (struct s_1419f72f0_35 *)v10->f0x8_64;
            if (v11->f0x1c_8 != 12) goto continue_b5;
            v12 = v11->f0x1d_8;
            if ((uint8_t)sub_144f836b0(v12, 1) == 0) goto continue_b5;
            if ((uint8_t)sub_144f836b0(v12, 5) == 0) goto continue_b5;
            if (sub_144f836d0(v11, ((void *)(*(uint64_u *)&local_188[48]))) != 0) goto continue_b5;
            v13 = ((struct s_1419f72f0_32 *)(*(ptr_u *)&local_188[32]));
            v14 = 0;
            do {
                if (v13->f0x0_32 == *(uint32_u *)(v10->f0x8_64 + 24)) {
                    v15 = sub_144063fe0(v10, v13, 0);
                    sub_144f836a0(*(uint64_u *)(v10->f0x8_64 + 16), *(uint64_u *)&local_188[40], ((void *)(v15)));
                }
                v16 = v13->f0x4_32;
                v17 = v16 < 8192;
                v13 = (struct s_1419f72f0_32 *)(v17 ? (uint64_t)v3 : (uint64_t)v13 + ((uint64_t)(v16 >> 13) << 2) + 8);
                v18 = v14 | v17;
                v14 = v18;
            } while ((v18 & 1) == 0 || *(uint64_u *)&local_188[32] != (uint64_t)v13);
            v19 = ((struct s_140001550_33 *)(*(ptr_u *)&local_188[32]));
            v9 = v6->f0x28_16;
            v20 = v19->f0x4_32;
            *(uint64_u *)&local_188[32] = v20 < 8192 ? (uint64_t)v3 : (uint64_t)v19 + ((uint64_t)(v20 >> 13) << 2) + 8;
        continue_b5:
            v8 = v8 + 1;
        } while (v8 < v9);
    continue_b10:
        if (v4 > 1) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void class_14659e650::vf2(struct s_140001550_33 *a2, uint64_t a3)
{
    struct class_14659e650 *self = this;
    uint16_t v1, v47, v57;
    uint32_t v2, v3, v8, v10, v22, v28, v29, v32, v53, v63;
    uint64_t v4, v9, v15, v16, v18, v19, v25, v27, v37, v41, v44, v49, v51, v54, v59, v61;
    void *v5, *v6, *v7, *v14, *v34, *v43, *v52, *v55, *v62, *v64;
    struct s_1419f7490_33 *v11, *v12, *v23;
    int32_t v13, v39;
    struct s_1419f7490_37 *v17;
    struct s_1419f7490_38 *v20;
    struct s_1419f7490_39 *v21;
    uint8_t v24, v31;
    struct s_144064d70_0 *v26;
    bool v30;
    struct s_1419f7490_40 *v33;
    int64_t v35, v40;
    struct s_1419f7490_35 *v36, *v38;
    struct s_1419f7490_36 *v42;
    struct s_144efce80_2 *v45;
    struct s_1419f7490_41 *v46;
    struct s_1419f7490_43 *v48, *v50, *v58, *v60;
    struct s_1419f7490_44 *v56, *v65;
    uint8_t local_1e8[104];
    uint8_t local_180[42];
    uint8_t local_150[268];

    v1 = self->f0x74_16;
    *(uint64_u *)&local_1e8[56] = a3;
    if (v1 != 0) {
        v2 = a2->f0x4_32;
        v3 = (v2 >> 5) & 0x3f;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)a2)) + ((uint64_t)(v2 & 0x1f) << 2);
            v6 = ((char *)(v5)) + 8;
            for (;;) {
                v7 = ((char *)(v6)) + 4;
                if (*(uint32_u *)v6 == 0x6afb55d5) break;
                v6 = v7;
                do {
                    v8 = *(uint32_u *)v6;
                    v6 = ((char *)(v6)) + 4;
                } while ((~((0x1010100 - v8) | v8) & 0x80808080) == 0);
                if ((uint64_t)v6 == (uint64_t)v5 + ((uint64_t)v3 << 2) + 8) {
                    v4 = 0;
                    goto L_b8;
                }
            }
            sub_144064ae0(((struct s_14025a090_1 *)(local_150)), v7);
            v4 = *(uint32_u *)local_150;
        }
    L_b8:
        if ((uint8_t)sub_144064b70(v1, self->f0x76_16, v4) == 0) {
            return;
        }
    }
    v9 = *(uint64_u *)&local_1e8[56];
    sub_1440652c0(self, v9, a2);
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_150)), self, v9);
    v10 = a2->f0x4_32;
    v11 = ((struct s_140005030_32 *)(((char *)((void *)a2)) + ((uint64_t)(v10 & 0x1f) << 2) + ((uint64_t)((v10 >> 5) & 0x3f) << 2) + 8));
    v12 = (v10 >> 12) & 1 ? v11 : NULL;
    if ((v10 >> 12) & 1) {
        v13 = *(uint32_u *)&local_150[128];
        if (v13 < 1) {
            *(uint64_u *)&local_1e8[64] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        } else {
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_1e8[72] = self;
            *(uint64_u *)&local_1e8[64] = *(uint64_u *)v14 + 4696;
            v15 = v13;
            do {
                v16 = (uint64_t)local_1e8 + (v15 << 3);
                v17 = ((struct s_140080e00_33 *)(*(ptr_u *)(v16 + 280)));
                *(uint64_u *)&local_1e8[80] = v15;
                if (v17->f0x28_16 == 0) goto continue_b30;
                v18 = *(uint64_u *)(v16 + 144);
                *(ptr_u *)&local_1e8[96] = v17;
                *(uint64_u *)&local_1e8[88] = v18;
                v19 = 0;
                do {
                    v20 = ((struct class_14659e760 *)(*(ptr_u *)(v17->f0x20_64 + (v19 << 3))));
                    v21 = (struct s_1419f7490_39 *)v20->f0x8_64;
                    v22 = v21->f0x18_32;
                    v23 = v11;
                    v24 = 0;
                    for (;;) {
                        if (v23->f0x0_32 == v22) {
                            v25 = *(uint64_u *)&local_1e8[88];
                            v26 = ((struct s_144064d70_0 *)(*(ptr_u *)&local_1e8[72]));
                            v27 = v21->f0x10_64 + v25;
                            sub_144064d70(v26, v25, 0x76037a21, v23, ((uint64_t)(v20)), v27);
                            VCALL(v20, 1)(v20, v23, v25);
                            v17 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_1e8[96]));
                            sub_144064d70(v26, v25, 0x1030ae61, v23, ((uint64_t)(v20)), v27);
                            v28 = v11->f0x4_32;
                            v11 = (struct s_1419f7490_33 *)(v28 < 8192 ? (uint64_t)v12 : (uint64_t)v11 + ((uint64_t)(v28 >> 13) << 2) + 8);
                            break;
                        }
                        v29 = v23->f0x4_32;
                        v30 = v29 < 8192;
                        v23 = (struct s_1419f7490_33 *)(v30 ? (uint64_t)v12 : (uint64_t)v23 + ((uint64_t)(v29 >> 13) << 2) + 8);
                        v31 = v24 | v30;
                        v24 = v31;
                        if ((v31 & 1) != 0 && v11 == v23) {
                            v32 = v11->f0x4_32;
                            v33 = ((struct s_140004330_32 *)(*(ptr_u *)*(uint64_u *)&local_1e8[64]));
                            v11 = (struct s_1419f7490_33 *)(v32 < 8192 ? (uint64_t)v12 : (uint64_t)v11 + ((uint64_t)(v32 >> 13) << 2) + 8);
                            if ((*(uint8_t *)((v33 != NULL ? (uint64_t)v33 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x10) == 0) break;
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                            v34 = *(ptr_u *)&local_1e8[56];
                            *(ptr_u *)local_180 = (void *)&g_1465a0890;
                            *(uint16_u *)&local_180[40] = 0;
                            class_1465a0890__vf71((struct class_1465a0890 *)local_180, v34, v20);
                            break;
                        }
                    }
                    v19 = v19 + 1;
                } while (v19 < v17->f0x28_16);
            continue_b30:
                v35 = *(uint64_u *)&local_1e8[80];
                v15 = v35 - 1;
            } while (v35 > 1);
            self = ((struct class_14659e650 *)(*(ptr_u *)&local_1e8[72]));
        }
    } else {
        v36 = (struct s_1419f7490_35 *)(*(uint64_u *)&g_14abcd240 + 104);
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_1e8[64] = v37;
        v38 = ((struct s_140004330_32 *)(*(ptr_u *)v37));
        if ((*(uint8_t *)((v38 != NULL ? (uint64_t)v38 : (uint64_t)v36) + 17) & 0x10) != 0) {
            v39 = *(uint32_u *)&local_150[128];
            if (v39 >= 1) {
                v40 = v39;
                for (;;) {
                    v41 = (uint64_t)local_1e8 + (v40 << 3);
                    v42 = ((struct s_140080e00_33 *)(*(ptr_u *)(v41 + 280)));
                    if (v42->f0x28_16 == 0) goto continue_b16;
                    v43 = *(ptr_u *)(v41 + 144);
                    v44 = 0;
                    do {
                        v45 = ((struct class_14659e760 *)(*(ptr_u *)(v42->f0x20_64 + (v44 << 3))));
                        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_180))->ctor();
                        *(ptr_u *)local_180 = (void *)&g_1465a0890;
                        *(uint16_u *)&local_180[40] = 0;
                        class_1465a0890__vf71((struct class_1465a0890 *)local_180, v43, v45);
                        v44 = v44 + 1;
                    } while (v44 < v42->f0x28_16);
                continue_b16:
                    if (v40 > 1) {
                        v40 = v40 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v46 = ((struct s_14000e2a0_37 *)(*(ptr_u *)*(uint64_u *)&local_1e8[64]));
    if ((*(uint8_t *)((v46 != NULL ? (uint64_t)v46 : *(uint64_u *)&g_14abcd240 + 104) + 20) & 2) != 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_150[136] + 122) & 2) == 0) {
        return;
    }
    if (*(uint64_u *)&local_1e8[56] == 0) {
        for (;;) {
            v47 = self->f0x60_16;
            if (v47 == 0) goto continue_b52;
            v48 = (struct s_1419f7490_43 *)self->f0x58_64;
            v49 = v47;
            v50 = v48;
            do {
                v51 = v49 >> 1;
                v52 = ((char *)((void *)v50)) + (v51 << 4);
                v53 = *(uint32_u *)v52;
                v49 = v53 > 0xa5434113 ? v51 : ~v51 + v49;
                v50 = (struct s_1419f7490_43 *)(v53 < 0xa5434114 ? (uint64_t)v52 + 16 : (uint64_t)v50);
            } while ((int64_t)v49 > 0);
            v54 = (uint32_t)v47 << 4;
            v55 = ((char *)((void *)v48)) + v54;
            if (v50 == v55 || v50->f0x0_32 != 0xa5434114) goto continue_b52;
            v56 = (struct s_1419f7490_44 *)v50->f0x8_64;
            if (v56 != NULL) {
                ((fn_t)v56->f0x8_64)(v54, v55, v49, v51);
            }
        continue_b52:
            self = (struct class_14659e650 *)self->f0x8_64;
            if (self == NULL) {
                return;
            }
        }
    }
    do {
        v57 = self->f0x60_16;
        if (v57 == 0) goto continue_b43;
        v58 = (struct s_1419f7490_43 *)self->f0x58_64;
        v59 = v57;
        v60 = v58;
        do {
            v61 = v59 >> 1;
            v62 = ((char *)((void *)v60)) + (v61 << 4);
            v63 = *(uint32_u *)v62;
            v59 = v63 > 0xa5434113 ? v61 : ~v61 + v59;
            v60 = (struct s_1419f7490_43 *)(v63 < 0xa5434114 ? (uint64_t)v62 + 16 : (uint64_t)v60);
        } while ((int64_t)v59 > 0);
        v64 = ((char *)((void *)v58)) + ((uint32_t)v57 << 4);
        if (v60 == v64 || v60->f0x0_32 != 0xa5434114) goto continue_b43;
        v65 = (struct s_1419f7490_44 *)v60->f0x8_64;
        if (v65 != NULL) {
            ((fn_t)v65->f0x8_64)(*(uint64_u *)&local_1e8[56], v64, v59, v61);
        }
    continue_b43:
        self = (struct class_14659e650 *)self->f0x8_64;
    } while (self != NULL);
    return;
}
