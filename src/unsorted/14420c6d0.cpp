#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420c6d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1407a39b0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140acba60.h"
#include "unsorted/140c737e0.h"
#include "unsorted/140e86880.h"
#include "unsorted/141c7e5c0.h"
#include "unsorted/141c7e730.h"
#include "unsorted/143236500.h"
#include "unsorted/143ddc230.h"
#include "unsorted/144372e80.h"
#include "unsorted/14437eb80.h"
#include "unsorted/1443816a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145ed6470.h"

void class_1465b5f10::vf33()
{
    void *v1;
    float v2, v6;
    uint128_t v3, v4, v5;

    sub_140e870a0(((struct s_1405cb100_0 *)(((char *)((void *)this)) + 408)));
    sub_14420c850(((struct class_1465b8e70 *)(((char *)((void *)this)) + 0x4670)));
    v1 = ((char *)((void *)this)) + 0x47d0;
    *(uint128_t *)(((char *)((void *)this)) + 0x4870) = *(uint128_t *)(((char *)((void *)this)) + 224);
    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)v1))->vf10(0);
    if ((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v1))) == 0) {
        return;
    }
    v2 = this->f0x4888_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f) & as_u128(atan2f((uint128_t)this->f0x4880_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x4884_32));
    if (!(v2 > -1.0f)) {
        v4 = 0xbfc90fdb;
    } else if (!(1.0f > v2)) {
        v4 = 0x3fc90fdb;
    } else {
        v4 = asinf(v2);
    }
    v5 = atan2f((uint128_t)this->f0xd8_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xf8_32);
    v6 = this->f0xe8_f32;
    sub_145ed6470(((char *)((void *)this)) + 208, v3, v4, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f) & v5); return;
}

void sub_14420c850(struct s_14420c850_0 *a1)
{
    struct class_1462e6510 *v1;
    uint64_t v2, v17, v38;
    uint8_t v3;
    struct s_14016dcf0_0 *v4;
    struct s_1401735f0_1 *v5;
    struct s_14420c850_33 *v6;
    uint32_t v7, v10, v13, v14, v16, v37, v56;
    struct class_1465eaa20 *v8;
    struct s_14420c850_34 *v9;
    struct s_14420c850_35 *v11;
    struct s_14420c850_36 *v12;
    void *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54;
    struct s_14420c850_37 *v55;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[40];
    uint64_t local_c8;
    uint8_t local_c0[88];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_1462e6510 *)sub_143ddc230();
    if (v1 != NULL) {
        if (class_1462e6510__vf36(v1) != 0) {
            if ((uint8_t)sub_14420cd70(((struct s_140005030_32 *)(a1->f0x10_64)), a1->f0x150_32) != 0) {
                if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x8_64))) == 0) {
                    v2 = ((uint64_t)(class_1462e6510__vf36(v1)));
                    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
                    if (v3 != 255) {
                        v4 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
                        if (v4 != NULL) {
                            v5 = (struct s_1401735f0_1 *)sub_144372e80(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
                            if (v5 != NULL) {
                                sub_140173450(((struct s_140173450_0 *)(local_c0)), 0x13187d06);
                                sub_1401735f0(local_c0, v5);
                                sub_140173500(((struct s_140173500_0 *)(local_c0)), 0.0f);
                                sub_140173510(((struct s_140173510_0 *)(local_c0)), 0.0f);
                                local_48 = 0;
                                sub_141c7e5c0(&local_108, *(uint32_u *)a1->f0x10_64, &local_48);
                                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                                sub_1443816a0(&local_110, 0x173f6d4f, &local_58);
                                sub_141c7e730(((struct s_1401737a0_0 *)(local_100)), ((struct s_141c17100_3 *)(local_c0)), &local_108, *(uint32_u *)(a1->f0x10_64 + 4), ((uint64_t)(&local_110)), 0);
                                sub_14016dcf0(v4, &local_c8, ((struct s_14016e410_3 *)(local_100)));
                                sub_140acbf50(((char *)((void *)a1)) + 8, &local_c8);
                                v6 = (struct s_14420c850_33 *)local_c8;
                                if (v6 != NULL) {
                                    v7 = v6->f0x10_32;
                                    v6->f0x10_32 = v7 - 1;
                                    if (v7 == 1) {
                                        VCALL(v6, 0)(v6, 1);
                                    }
                                }
                                v8 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_100[32]));
                                if (v8 != NULL) {
                                    v8->vt->vf0(v8, 1);
                                }
                                v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_100[24]));
                                if (v9 != NULL) {
                                    v10 = v9->f0x10_32;
                                    v9->f0x10_32 = v10 - 1;
                                    if (v10 == 1) {
                                        VCALL(v9, 0)(v9, 1);
                                    }
                                }
                                v11 = ((struct s_14420c850_35 *)(*(ptr_u *)&local_100[16]));
                                if (v11 != NULL) {
                                    v12 = (struct s_14420c850_36 *)v11->f0x18_64;
                                    v13 = v11->f0x10_32;
                                    v11->f0x10_32 = v13 - 1;
                                    if (v13 == 1) {
                                        VCALL(v11, 0)(v11, 1);
                                    }
                                    if (v12 != NULL) {
                                        v14 = v12->f0x10_32;
                                        v12->f0x10_32 = v14 - 1;
                                        if (v14 == 1) {
                                            VCALL(v12, 0)(v12, 1);
                                        }
                                    }
                                }
                                v15 = *(ptr_u *)&local_100[8];
                                v16 = *(uint32_u *)local_100;
                                if (v16 != 0) {
                                    v17 = 0;
                                    do {
                                        v18 = ((char *)(v15)) + v17;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                            *(uint8_t *)v18 = 128;
                                        }
                                        v19 = ((char *)(v18)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                            *(uint8_t *)v19 = 128;
                                        }
                                        v20 = ((char *)(v18)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                            *(uint8_t *)v20 = 128;
                                        }
                                        v21 = ((char *)(v18)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                            *(uint8_t *)v21 = 128;
                                        }
                                        v22 = ((char *)(v18)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                            *(uint8_t *)v22 = 128;
                                        }
                                        v23 = ((char *)(v18)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                            *(uint8_t *)v23 = 128;
                                        }
                                        v24 = ((char *)(v18)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                            *(uint8_t *)v24 = 128;
                                        }
                                        v25 = ((char *)(v18)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                            *(uint8_t *)v25 = 128;
                                        }
                                        v26 = ((char *)(v18)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                            *(uint8_t *)v26 = 128;
                                        }
                                        v27 = ((char *)(v18)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                            *(uint8_t *)v27 = 128;
                                        }
                                        v28 = ((char *)(v18)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                            *(uint8_t *)v28 = 128;
                                        }
                                        v29 = ((char *)(v18)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                            *(uint8_t *)v29 = 128;
                                        }
                                        v30 = ((char *)(v18)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                            *(uint8_t *)v30 = 128;
                                        }
                                        v31 = ((char *)(v18)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                            *(uint8_t *)v31 = 128;
                                        }
                                        v32 = ((char *)(v18)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                            *(uint8_t *)v32 = 128;
                                        }
                                        v33 = ((char *)(v18)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                            *(uint8_t *)v33 = 128;
                                        }
                                        v17 = v17 + 80;
                                    } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v17);
                                    v15 = *(ptr_u *)&local_100[8];
                                }
                                *(uint32_u *)&local_100[4] = 0;
                                if (v15 != NULL) {
                                    sub_144d9c130(((uint64_t)(v15)));
                                }
                                v34 = (void *)local_110;
                                if (v34 != NULL) {
                                    VCALL(v34, 0)(v34, 1);
                                }
                                v35 = (void *)local_108;
                                if (v35 != NULL) {
                                    VCALL(v35, 0)(v35, 1);
                                }
                                v36 = *(ptr_u *)&local_c0[80];
                                v37 = *(uint32_u *)&local_c0[72];
                                if (v37 != 0) {
                                    v38 = 0;
                                    do {
                                        v39 = ((char *)(v36)) + v38;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                            *(uint8_t *)v39 = 128;
                                        }
                                        v40 = ((char *)(v39)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                            *(uint8_t *)v40 = 128;
                                        }
                                        v41 = ((char *)(v39)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                            *(uint8_t *)v41 = 128;
                                        }
                                        v42 = ((char *)(v39)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                            *(uint8_t *)v42 = 128;
                                        }
                                        v43 = ((char *)(v39)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                            *(uint8_t *)v43 = 128;
                                        }
                                        v44 = ((char *)(v39)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                            *(uint8_t *)v44 = 128;
                                        }
                                        v45 = ((char *)(v39)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                            *(uint8_t *)v45 = 128;
                                        }
                                        v46 = ((char *)(v39)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                            *(uint8_t *)v46 = 128;
                                        }
                                        v47 = ((char *)(v39)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                            *(uint8_t *)v47 = 128;
                                        }
                                        v48 = ((char *)(v39)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                            *(uint8_t *)v48 = 128;
                                        }
                                        v49 = ((char *)(v39)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                            *(uint8_t *)v49 = 128;
                                        }
                                        v50 = ((char *)(v39)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                            *(uint8_t *)v50 = 128;
                                        }
                                        v51 = ((char *)(v39)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                            *(uint8_t *)v51 = 128;
                                        }
                                        v52 = ((char *)(v39)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                            *(uint8_t *)v52 = 128;
                                        }
                                        v53 = ((char *)(v39)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                            *(uint8_t *)v53 = 128;
                                        }
                                        v54 = ((char *)(v39)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                            *(uint8_t *)v54 = 128;
                                        }
                                        v38 = v38 + 80;
                                    } while (((uint64_t)v37 << 4) + ((uint64_t)v37 << 6) != v38);
                                    v36 = *(ptr_u *)&local_c0[80];
                                }
                                *(uint32_u *)&local_c0[76] = 0;
                                if (v36 != NULL) {
                                    sub_144d9c130(((uint64_t)(v36)));
                                }
                                *(uint32_u *)&local_c0[72] = 0;
                                *(uint64_u *)&local_c0[80] = 0;
                                v55 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_c0));
                                if (v55 != NULL) {
                                    v56 = v55->f0x10_32;
                                    v55->f0x10_32 = v56 - 1;
                                    if (v56 == 1) {
                                        VCALL(v55, 0)(v55, 1);
                                    }
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x8_64))) == 0) {
                    return;
                }
                a1->f0x150_32 = 0x3f800000;
                sub_140acbf60(((char *)((void *)a1)) + 8, 1.0f);
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                sub_14437fe60(((char *)((void *)a1)) + 8, &local_68);
                return;
            }
        }
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x8_64))) == 0) {
        return;
    }
    a1->f0x150_32 = 0;
    sub_140acbf60(((char *)((void *)a1)) + 8, 0.0);
    sub_140a63270(((char *)((void *)a1)) + 8); return;
}

int8_t sub_14420cd70(struct s_14420cd70_0 *a1, float a2)
{
    if (!(1e-6f > a2)) {
        if (a1->f0x0_32 != 0) {
            return a1->f0x4_32 != 0;
        }
    }
    return 0;
}
