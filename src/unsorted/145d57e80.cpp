#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d57e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013a90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140974e70.h"
#include "unsorted/1409de670.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14109e7b0.h"
#include "unsorted/141269f80.h"
#include "unsorted/141a4f6f0.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/143411150.h"
#include "unsorted/143420ea0.h"
#include "unsorted/143422b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f20110.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/14551cc70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/1456bd2f0.h"

void class_146402540::vf4(struct s_143422b80_1 *a2)
{
    struct s_145d57e80_34 *v1;
    uint16_t v2, v10, v21, v26, v33;
    uint8_t v3, v23, v27, v43;
    uint32_t v4, v6, v16, v22, v28, v41, v42, v44, v46, v52;
    uint64_t v5, v9, v11, v12, v14, v18, v34, v35, v36, v47, v57;
    bool v7, v50;
    void *v8, *v17, *v30, *v31, *v32, *v38, *v48, *v49, *v53, *v54, *v55;
    struct s_145d57e80_37 *v13;
    uint128_t v15;
    struct s_14126f950_1 *v19;
    struct s_145d57e80_43 *v20;
    struct s_14126f950_2 *v24;
    struct s_145d57e80_40 *v25;
    struct s_145d57e80_38 *v29;
    struct s_145d57e80_39 *v37;
    int32_t v39;
    struct s_145d57e80_36 *v40;
    struct s_1407e7cc0_0 *v45;
    struct s_145d57e80_41 *v51;
    struct s_145d57e80_42 *v56;
    uint8_t local_558[72];
    uint8_t local_510[24];
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint8_t local_4f0[20];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[116];
    uint8_t local_2a8[116];

    v1 = (struct s_145d57e80_34 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
    v2 = 0xffff;
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
            v3 = 0;
            v4 = 0xffff;
        } else {
            local_4b8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_2a8)), &local_4b8, 15.0f);
            v5 = sub_14513b900(((struct s_14513b900_0 *)(local_2a8)));
            v6 = *(uint32_u *)&local_2a8[112];
            v7 = (uint8_t)v5 == 0;
            v2 = v7 ? 0xffff : v6;
            v3 = 1;
            v4 = v7 ? 0xffff : v6 >> 16;
        }
    } else {
        v3 = 0;
        v4 = 0xffff;
    }
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    v8 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)&local_2a8[32] = *(uint128_t *)v8;
    *(uint64_u *)&local_2a8[48] = 0;
    *(uint8_t *)&local_2a8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab770e8;
    *(uint32_u *)&local_2a8[88] = 109;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint32_u *)&local_2a8[68] = 0x4000;
    *(uint32_u *)&local_2a8[92] = 2;
    *(uint64_u *)&local_4f0[8] = 0;
    *(uint32_u *)&local_4f0[16] = 0;
    *(ptr_u *)local_4f0 = (void *)&g_1466630b0;
    *(uint64_u *)&local_2a8[96] = v9;
    sub_145024b40(((struct s_140004850_16 *)(local_2a8)), local_4f0);
    v10 = *(uint16_u *)&local_4f0[16];
    if (v10 != 0) {
        v11 = *(uint64_u *)&local_4f0[8];
        *(uint32_u *)&local_510[4] = 0;
        *(uint64_u *)&local_510[16] = v11;
        *(uint64_u *)&local_510[8] = v2;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_14000bb80_33 *)(*(ptr_u *)(*(uint64_u *)&local_510[16] + v12)));
            v14 = ((uint64_t)(sub_144f93d60(v13->f0x24_32, ((void *)(v13->f0x28_64)), 78)));
            *(uint64_u *)&local_558[64] = v14;
            if (v14 != 0) {
                if ((uint8_t)sub_143422b80(((struct s_143422b80_0 *)(*(uint64_u *)&local_558[64])), a2) != 0) {
                    if (((v2 != 0xffff) & v3) == 1) {
                        v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_558[64] + 16), *(uint128_u *)v8), (uint128_t)a2->f0x60_64);
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                            local_4d8 = *(uint128_t *)(*(uint64_u *)&local_558[64] + 16);
                            sub_14513b9d0(((struct s_140bbed00_0 *)(local_4a8)), &local_4d8, 15.0f);
                            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_4a8))) != 0) {
                                v16 = *(uint32_u *)&local_4a8[112];
                                v17 = *(ptr_u *)&g_14a9e88c0;
                                v18 = (uint64_t)v16 & 0xffff;
                                if (v18 != 0xffff) {
                                    if ((uint32_t)v18 > 4799) {
                                        v19 = NULL;
                                    } else {
                                        v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) + 3120)));
                                        if (v20 == NULL) {
                                            v19 = NULL;
                                        } else {
                                            v21 = v20->f0x8_16;
                                            v22 = v16 >> 16;
                                            v23 = v20->f0x48_16 != 0;
                                            if (v22 >= v21) {
                                                v19 = NULL;
                                            } else if (((v21 != 0) | v23) == 0) {
                                                v19 = NULL;
                                            } else {
                                                v19 = (struct s_14126f950_1 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                                            }
                                        }
                                    }
                                } else {
                                    v19 = NULL;
                                }
                                if (v2 > 4799) {
                                    v24 = NULL;
                                } else {
                                    v25 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (*(uint64_u *)&local_510[8] << 3) + 3120)));
                                    if (v25 == NULL) {
                                        v24 = NULL;
                                    } else {
                                        v26 = v25->f0x8_16;
                                        v27 = v25->f0x48_16 != 0;
                                        if (v4 >= v26) {
                                            v24 = NULL;
                                        } else if (((v26 != 0) | v27) == 0) {
                                            v24 = NULL;
                                        } else {
                                            v24 = (struct s_14126f950_2 *)((uint64_t)v4 * 52 + v25->f0x0_64);
                                        }
                                    }
                                }
                                if ((uint8_t)sub_14126f950(v17, v19, v24, 0) != 0) goto L_b21;
                            }
                        }
                    }
                    v28 = this->f0x24_32;
                    if (v28 == this->f0x20_32) goto L_b6;
                    v29 = ((struct s_145d57e80_38 *)(*(ptr_u *)&local_558[64]));
                    this->f0x24_32 = v28 + 1;
                    v30 = ((char *)((void *)this)) + (uint64_t)v28 * 112;
                    *(uint64_u *)(((char *)(v30)) + 80) = 0x3f80000000000000;
                    v31 = ((char *)(v30)) + 64;
                    *(uint128_t *)v31 = 0;
                    *(uint128_u *)(((char *)(v30)) + 88) = 0;
                    *(ptr_u *)(((char *)(v30)) + 48) = (void *)&g_14640ad70;
                    *(uint64_u *)(((char *)(v30)) + 120) = 0;
                    v32 = ((char *)(v30)) + 132;
                    *(uint32_u *)v32 = 0;
                    v33 = v29->f0x28_16;
                    *(uint32_u *)v32 = v29->f0x8_32;
                    if (v33 == 0) {
                        v34 = *(uint64_u *)&local_558[64] + 16;
                    } else {
                        v35 = *(uint64_u *)&g_146df5b88;
                        v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                        v37 = ((struct s_140026960_0 *)(*(ptr_u *)&local_558[64]));
                        *(uint64_u *)&g_146df5b88 = v36;
                        v34 = ((uint64_t)f32_to_i32_trunc(3.0517578e-5f * (float)(int32_t)(uint32_t)v33 * (float)(int32_t)((uint32_t)v36 & 0x7fff)) << 4) + v37->f0x20_64;
                    }
                    v38 = *(ptr_u *)&local_558[64];
                    *(uint128_t *)(((char *)(v30)) + 144) = *(uint128_t *)v34;
                    *(uint128_t *)v31 = *(uint128_t *)(((char *)(v38)) + 16);
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v30)) + 112)), 0);
                    v39 = *(uint32_u *)&local_510[4];
                    *(uint32_u *)(((char *)(v30)) + 128) = 0;
                    if (v39 > 0) break;
                    *(uint32_u *)&local_510[4] = *(uint32_u *)&local_510[4] + 1;
                }
            }
        L_b21:
            v12 = v12 + 8;
            if ((uint32_t)v10 << 3 == v12) break;
        }
    }
    v40 = (struct s_145d57e80_36 *)sub_144ef6110(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v40 != NULL) {
        if (sub_144f81f90(v40->f0x128_32) == 0) {
            v41 = 144;
            v42 = 0;
            v43 = 1;
        } else {
            v44 = (uint32_t)sub_141a4f6f0(v40);
            if (v44 == 0) {
                v41 = 144;
                v42 = 0;
                v43 = 1;
            } else {
                v41 = 4112;
                v42 = v44;
                v43 = 0;
            }
        }
    } else {
        v41 = 144;
        v42 = 0;
        v43 = 1;
    }
    v45 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4f4 = v41;
    local_4f8 = v41;
    local_4c8 = *(uint128_t *)v8;
    v46 = (uint32_t)sub_1453e2820(v45, &local_4c8, 60.0f, ((uint64_t)(local_4a8)), 64, ((uint64_t)(&local_4f4)), ((uint64_t)(&local_4f8)), 0);
    if (v46 != 0) {
        *(uint64_u *)&local_558[64] = v46;
        v47 = 0;
        for (;;) {
            v48 = *(ptr_u *)(local_558 + (v47 << 3) + 176);
            v49 = (void *)(*(uint64_u *)(((char *)(v48)) - 32) & 0xfffffffffffffff0);
            if (v49 != NULL) {
                if ((uint8_t)sub_143411150(((struct s_1400016d0_33 *)(v49)), v42) != 0) {
                    v50 = v43 == 0;
                    if (v50) {
                        v51 = (struct s_145d57e80_41 *)sub_144ef6110(*(uint32_u *)(((char *)(v49)) + 156));
                        if (v51 != NULL) {
                            sub_1400f1800(v51->f0x128_32, local_510);
                            if (a2->f0x108_32 == *(uint32_u *)local_510) goto L_b32;
                        }
                    }
                    v52 = this->f0x24_32;
                    if (v52 == this->f0x20_32) break;
                    this->f0x24_32 = v52 + 1;
                    v53 = ((char *)((void *)this)) + (uint64_t)v52 * 112;
                    v54 = ((char *)(v53)) + 64;
                    *(uint128_t *)v54 = 0;
                    *(uint64_u *)(((char *)(v53)) + 80) = 0x3f80000000000000;
                    *(uint128_u *)(((char *)(v53)) + 88) = 0;
                    *(ptr_u *)(((char *)(v53)) + 48) = (void *)&g_14640ad70;
                    *(uint64_u *)(((char *)(v53)) + 120) = 0;
                    v55 = ((char *)(v53)) + 132;
                    *(uint32_u *)v55 = 0;
                    sub_14109f1a0(((struct s_14109f1a0_0 *)(*(uint64_u *)&g_14ab72e08)), *(uint16_u *)v48, ((struct s_140005a50_0 *)(v54)));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v53)) + 112)), ((struct s_1400016d0_33 *)(v49)));
                    *(uint32_u *)(((char *)(v53)) + 128) = 1;
                    if (v50) {
                        v56 = (struct s_145d57e80_42 *)sub_144ef6110(*(uint32_u *)(((char *)(v49)) + 156));
                        if (v56 == NULL) {
                            *(uint128_t *)(((char *)(v53)) + 144) = 0;
                        } else {
                            sub_1400f1800(v56->f0x128_32, local_510);
                            *(uint32_u *)v55 = *(uint32_u *)local_510;
                            *(uint128_t *)(((char *)(v53)) + 144) = 0;
                        }
                    }
                }
            }
        L_b32:
            v47 = v47 + 1;
            if (*(uint64_u *)&local_558[64] == v47) break;
        }
    }
L_b6:
    if (*(uint16_u *)&local_4f0[18] != 0) {
        v57 = *(uint64_u *)&local_4f0[8];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    return;
}

void class_14640ad10::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 * 112;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 112) break;
            v2 = ((char *)(v2)) + 112;
            v3 = v3 - 112;
        }
    }
    this->f0x24_32 = 0;
    this->f0x1e8_32 = 0;
    v4 = this->f0x330_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 544;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x330_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x33c_64 = 0xff7fffff00000000;
    this->f0x344_16 = 0;
    return;
}

struct class_1464027e0 *class_1464027e0::vf0(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145d58610_32 *v4;

    this->vt = ((struct class_1464027e0_vtbl *)((void *)&g_1464027e0));
    this->f0x290_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 700)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 664)));
    this->vt = ((struct class_1464027e0_vtbl *)((void *)&g_14640aea0));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 48) break;
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        }
    }
    this->f0x20_64 = 3;
    if (a2 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
        sub_14551cc70(v4, this);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, this);
        }
    }
    return this;
}

void class_1464027e0::vf4(void *a2)
{
    void *v1, *v4, *v10, *v11, *v12, *v14;
    uint64_t v2, v5, v15;
    uint16_t v3;
    struct s_145d586d0_34 *v6;
    struct s_145d586d0_35 *v7;
    uint32_t v8, v9;
    uint128_t v13;
    uint8_t local_2a8[24];
    uint8_t local_290[20];
    uint8_t local_278[104];

    v1 = ((char *)((void *)this)) + 768;
    *(uint128_t *)v1 = 0;
    this->f0x310_8 = 0;
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_278[32] = *(uint128_t *)(((char *)(a2)) + 80);
    *(uint64_u *)&local_278[48] = 0x1447a0000;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab770dc;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[68] = 8192;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(ptr_u *)local_290 = (void *)&g_1466630b0;
    *(uint64_u *)&local_278[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), local_290);
    v3 = *(uint16_u *)&local_290[16];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_290[8];
        *(ptr_u *)&local_2a8[16] = v1;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1424d4d70_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            v7 = (struct s_145d586d0_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 77);
            if (v7 != NULL) {
                v8 = *(uint32_u *)sub_144f20110(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
                if ((*(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)(v8 >> 5) << 2) + 28) >> (v8 & 0x1f)) & 1) {
                    v9 = this->f0x24_32;
                    if (v9 != this->f0x20_32) {
                        this->f0x24_32 = v9 + 1;
                        v10 = ((char *)((void *)this)) + (uint64_t)v9 * 48;
                        *(ptr_u *)(((char *)(v10)) + 48) = (void *)&g_14640a7b8;
                        v11 = ((char *)(v10)) + 64;
                        *(uint128_t *)v11 = 0;
                        *(uint32_u *)(((char *)(v10)) + 80) = 0;
                        *(uint64_u *)(((char *)(v10)) + 84) = 0x3f800000;
                        *(uint32_u *)(((char *)(v10)) + 92) = 0;
                        v12 = (void *)v6->f0x18_64;
                        if (v12 != NULL) {
                            VCALL(v12, 4)(v12, local_2a8);
                        } else {
                            *(uint128_t *)local_2a8 = 0;
                        }
                        *(uint128_t *)v11 = *(uint128_t *)local_2a8;
                    }
                    v13 = v7->f0x24_64;
                    this->f0x314_64 = v_shuffle32x4(v13, v13, 1, 0, 6, 7);
                    v14 = (void *)v6->f0x18_64;
                    if (v14 == NULL) {
                        *(uint128_t *)local_2a8 = 0;
                    } else {
                        VCALL(v14, 4)(v14, local_2a8);
                    }
                    *(uint128_t *)*(uint64_u *)&local_2a8[16] = *(uint128_t *)local_2a8;
                    this->f0x31c_32 = v6->f0x88_32;
                    this->f0x310_8 = 1;
                }
            }
            v5 = v5 + 8;
            if ((uint32_t)v3 << 3 == v5) break;
        }
    }
    if (*(uint16_u *)&local_290[18] != 0) {
        v15 = *(uint64_u *)&local_290[8];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}
