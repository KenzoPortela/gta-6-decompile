#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bc610.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140140740.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1404b3bf0.h"
#include "unsorted/1404b3c40.h"
#include "unsorted/1406ab8d0.h"
#include "unsorted/140b1c870.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f22a30.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145006230.h"
#include "unsorted/145046910.h"
#include "unsorted/14528dc30.h"

int32_t class_1465f9ee0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v8, v9, v12, v14, v15, v19, v21, v22, v26, v28, v29, v34, v35, v37, v39;
    void *v2, *v3, *v7, *v11, *v13, *v18, *v20, *v25, *v27, *v36, *v38, *v40, *v43;
    uint32_t v4, v10, v16, v17, v23, v24, v30, v31, v33, v41;
    bool v5;
    struct s_1452bcd10_1 *v32;
    struct s_1452bc610_32 *v42;
    uint8_t local_190[12];
    uint8_t local_184[60];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[112];

    *(ptr_u *)&local_184[44] = a3;
    *(ptr_u *)&local_184[52] = a4;
    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->f0x1d8_64 = 0;
    v2 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint32_u *)&local_c8[40] = 0;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0;
    *(uint64_u *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[72] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint32_u *)&local_c8[88] = 0;
    *(uint128_u *)&local_c8[96] = 0;
    *(ptr_u *)&local_184[36] = v2;
    sub_144f23810(((struct s_140088f00_0 *)(v2)), ((struct s_144f23810_1 *)(local_c8)));
    v3 = *(ptr_u *)local_c8;
    v4 = *(uint32_u *)&local_c8[8];
    v5 = v4 == 0;
    if (!v5) {
        v6 = 0;
        do {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v7 = ((char *)(v3)) + v6;
            sub_1452bcc90(*(uint32_u *)v7, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v8 = *(uint64_u *)local_190;
            *(uint32_u *)&local_d8[8] = *(uint32_u *)&local_190[8];
            v9 = *(uint64_u *)local_184;
            *(uint64_u *)local_d8 = v8;
            *(uint64_u *)local_e8 = v9;
            *(uint32_u *)&local_e8[8] = *(uint32_u *)&local_184[8];
            v1 = sub_1452bcd60(this, *(uint32_u *)v7, 0, ((struct s_140b1cbd0_32 *)(local_e8)), ((uint64_t)(local_d8)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v6 = v6 + 4;
        } while ((uint64_t)v4 << 2 != v6);
    }
    v10 = *(uint32_u *)&local_c8[24];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_c8[16];
        v12 = 0;
        do {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v13 = ((char *)(v11)) + v12;
            sub_1452bcc90(*(uint32_u *)v13, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v14 = *(uint64_u *)local_190;
            v15 = *(uint64_u *)local_184;
            v16 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_f8[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_108 = v15;
            *(uint32_u *)&local_108[8] = v16;
            *(uint64_u *)local_f8 = v14;
            v1 = sub_1452bcd60(this, *(uint32_u *)v13, 1, ((struct s_140b1cbd0_32 *)(local_108)), ((uint64_t)(local_f8)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v12 = v12 + 4;
        } while ((uint64_t)v10 << 2 != v12);
    }
    v17 = *(uint32_u *)&local_c8[40];
    *(uint64_u *)&local_184[12] = *(uint64_u *)&local_c8[32];
    if (v17 != 0) {
        v18 = *(ptr_u *)&local_184[12];
        v19 = 0;
        for (;;) {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v20 = ((char *)(v18)) + v19;
            sub_1452bcc90(*(uint32_u *)v20, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v21 = *(uint64_u *)local_190;
            v22 = *(uint64_u *)local_184;
            v23 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_118[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_128 = v22;
            *(uint32_u *)&local_128[8] = v23;
            *(uint64_u *)local_118 = v21;
            v1 = sub_1452bcd60(this, *(uint32_u *)v20, 2, ((struct s_140b1cbd0_32 *)(local_128)), ((uint64_t)(local_118)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v19 = v19 + 4;
            if ((uint64_t)v17 << 2 == v19) break;
        }
    }
    v24 = *(uint32_u *)&local_c8[56];
    if (v24 != 0) {
        v25 = *(ptr_u *)&local_c8[48];
        v26 = 0;
        for (;;) {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v27 = ((char *)(v25)) + v26;
            sub_1452bcc90(*(uint32_u *)v27, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v28 = *(uint64_u *)local_190;
            v29 = *(uint64_u *)local_184;
            v30 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_138[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_148 = v29;
            *(uint32_u *)&local_148[8] = v30;
            *(uint64_u *)local_138 = v28;
            v1 = sub_1452bcd60(this, *(uint32_u *)v27, 3, ((struct s_140b1cbd0_32 *)(local_148)), ((uint64_t)(local_138)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v26 = v26 + 4;
            if ((uint64_t)v24 << 2 == v26) break;
        }
    }
    v31 = this->f0x1d8_32;
    if (v31 != 0) {
        if (v31 > 20) {
            v32 = (struct s_1452bcd10_1 *)sub_1406abbe0(*(uint32_u *)&g_14ab73a88, this->f0x7e_8);
            if (v32 == NULL) {
                return 6;
            }
            v33 = *(uint32_u *)&g_14ab73a88;
            this->f0x1e0_16 = ((uint64_t)v32 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / v33;
            if (this->f0x1d8_32 > v33 >> 3) {
                return 12;
            }
        } else {
            v32 = ((struct s_140395ba0_33 *)(((char *)((void *)this)) + 256));
        }
        *(uint64_u *)&local_184[28] = v17;
        *(ptr_u *)&local_184[20] = v32;
        if (v5) {
            v34 = 0;
        } else {
            v34 = 0;
            v35 = (uint64_t)v4 << 2;
            do {
                *(uint64_u *)&local_190[4] = 0;
                v36 = ((char *)(v3)) + (v34 << 2);
                sub_1452bcc90(*(uint32_u *)v36, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
                sub_1452bcd10(*(uint32_u *)v36, v32, *(uint32_u *)&local_190[4], *(uint32_u *)&local_190[8]);
                v34 = v34 + 1;
                v32 = ((struct s_140395ba0_33 *)(((char *)((void *)v32)) + 8));
                v35 = v35 - 4;
            } while (v35 != 0);
        }
        v37 = *(uint64_u *)&local_184[28];
        if (v37 != 0) {
            v38 = *(ptr_u *)&local_184[12];
            v39 = 0;
            for (;;) {
                *(uint64_u *)&local_190[4] = 0;
                v40 = ((char *)(v38)) + v39;
                sub_1452bcc90(*(uint32_u *)v40, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
                sub_1452bcd10(*(uint32_u *)v40, ((struct s_140395ba0_33 *)(*(uint64_u *)&local_184[20] + ((uint64_t)(uint32_t)v34 << 3))), *(uint32_u *)&local_190[4], *(uint32_u *)&local_190[8]);
                v39 = v39 + 4;
                if (v37 << 2 == v39) break;
                v34 = (uint32_t)v34 + 1;
            }
        }
    }
    v41 = *(uint32_u *)*(uint64_u *)&local_184[36];
    v42 = (struct s_1452bc610_32 *)sub_14528e070((uint8_t)v41, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(*(uint64_u *)&local_184[44])), ((void *)(*(uint64_u *)&local_184[52])), a5);
    if (v42 == NULL) {
        v1 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v41) != 0 ? (uint32_t)1 : 15;
    } else {
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v42);
        if ((v42->f0xf9_8 & 1) != 0) {
            if (v42->f0x9e_16 != 0 || v42->f0x8c_16 != 0) {
                v1 = 0;
            } else if (v42->f0x84_32 != 0) {
                v1 = 0;
            } else {
                sub_144dde560(v42);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    if ((uint32_t)v1 != 0 || this->f0x1d8_32 != 0 || this->f0x1dc_32 != 0) {
        return v1;
    }
    if (this->f0xb4_16 == 0xffff) {
        return 0;
    }
    v43 = *(ptr_u *)&g_14ab73aa0;
    if (v43 == NULL) {
        v1 = 0;
    } else {
        if (*(uint64_u *)(((char *)(v43)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
            sub_145006230(((struct class_1465f9850 *)(this)));
        }
        v1 = 0;
    }
    return v1;
}

uint128_t sub_1452bcc90(uint32_t a1, struct s_1452bcc90_1 *a2, struct s_1452bcc90_2 *a3, struct s_1452bcc90_3 *a4)
{
    uint32_t v1, v4;
    struct s_1452bcc90_32 *v2;
    uint64_t v3, v6;
    struct s_1452bcc90_33 *v5;

    a3->f0x4_64 = 0xbf800000bf800000;
    a4->f0x4_64 = 0;
    v1 = a2->f0x58_32;
    if (v1 != 0) {
        v2 = (struct s_1452bcc90_32 *)a2->f0x50_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        do {
            if (v2->f0x0_32 == a1) {
                a4->f0x8_32 = v2->f0x8_32;
                a4->f0x0_64 = v2->f0x0_64;
                break;
            }
            v2 = ((struct s_140214c90_1 *)(((char *)((void *)v2)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
    }
    v4 = a2->f0x48_32;
    if (v4 == 0) {
        return u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    v5 = (struct s_1452bcc90_33 *)a2->f0x40_64;
    v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
    for (; v5->f0x0_32 != a1; v5 = ((struct s_140214c90_1 *)((uint64_t)v5 + 12)), v6 = v6 - 12) {
        if (v6 == 12) {
            return u128(0xbf800000bf800000, 0xbf800000bf800000);
        }
    }
    a3->f0x8_32 = v5->f0x8_32;
    a3->f0x0_64 = v5->f0x0_64;
    return u128(0xbf800000bf800000, 0xbf800000bf800000);
}

void sub_1452bcd10(uint32_t a1, struct s_1452bcd10_1 *a2, float a3, float a4)
{
    uint64_t v1, v2;

    a2->f0x0_32 = a1;
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    a2->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), a4 * 2.3841858e-7f, a3 - a4);
    return;
}

int32_t sub_1452bcd60(struct class_1465f9ee0 *a1, uint32_t a2, uint32_t a3, struct s_1452bcd60_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    struct s_1452bcd60_32 *v3;
    uint64_t v4, v6, v9;
    struct s_1452bcd60_33 *v5;
    struct s_1452bcd60_34 *v7;
    float v8, v10;
    uint8_t local_21;

    if (a3 != 1) {
        if (a3 != 3) {
            a1->f0x1d8_32 = a1->f0x1d8_32 + 1;
            return 0;
        }
        v1 = (void *)a1->vt->vf9(a1, a2, 0, 0);
        if (v1 == NULL) {
            return 3;
        }
        v2 = a4->f0x4_32;
    } else {
        local_21 = 0;
        v3 = (struct s_1452bcd60_32 *)sub_145046be0(((struct s_1404a5170_0 *)(a1)));
        if (v3 == NULL) {
            return 6;
        }
        v4 = *(uint64_u *)(v3->f0x0_64 + 160);
        if (v4 != (uint64_t)class_1465f9120__vf20) {
            v5 = (struct s_1452bcd60_33 *)((fn_t)v4)(v3, a2, &local_21);
        } else {
            v5 = (struct s_1452bcd60_33 *)class_1465f9120__vf20((struct class_1465f9120 *)v3, a2, &local_21);
        }
        if (v5 == NULL) {
            v5 = (struct s_1452bcd60_33 *)sub_1404b3bf0(v3, a2, a1, 0.0, 0);
            if (v5 == NULL) {
                return 6;
            }
            if (local_21 != 0) {
                return 0;
            }
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (struct s_1452bcd60_34 *)a5;
            v8 = v7->f0x8_f32;
            v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v9;
            v5->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), v8 * 2.3841858e-7f, v7->f0x4_f32 - v8);
        } else if (local_21 != 0) {
            return 0;
        }
        v10 = a4->f0x4_f32;
        if (!(v10 > 0.0f)) {
            return 0;
        }
        v1 = ((char *)((void *)v5)) + 4;
        v2 = (uint128_t)as_u32(v10);
    }
    if (sub_1404b3c40(a1, v2, a4->f0x8_32, v1) != 0) {
        return 0;
    }
    return 6;
}
