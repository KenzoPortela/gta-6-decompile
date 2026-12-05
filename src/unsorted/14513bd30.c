#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513bd30.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513c360.h"

int8_t sub_14513bd30(void *a1, struct s_14513bd30_1 *a2)
{
    float v1, v2, v7, v8, v9, v10, v15, v42;
    uint64_t v3, v4, v5, v11, v12, v13, v16, v23, v26, v29, v30, v32, v36, v40;
    uint32_t v6, v14, v17, v18, v19, v20, v24, v25, v27, v28, v31, v33, v34, v35, v37, v39, v41, v43,
        v44, v45;
    int32_t v21;
    bool v22;
    uint8_t v38;
    uint8_t local_c8[80];

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = sub_144e91d50(v1);
    v4 = (uint32_t)v3;
    v5 = sub_144e91d80(v2);
    v6 = (uint32_t)v5 * 60;
    v7 = v1 - as_f32((uint32_t)sub_14513c130((uint32_t)v3));
    v8 = f32_min_x86(v7, as_f32((uint32_t)sub_14513c130((uint32_t)v3 + 1)) - v1);
    v9 = f32_min_x86(v8, v2 - as_f32((uint32_t)sub_14513c140((uint32_t)v5)));
    v10 = f32_min_x86(v9, as_f32((uint32_t)sub_14513c140((uint32_t)v5 + 1)) - v2);
    *(uint32_u *)local_c8 = a2->f0x10_32;
    sub_14513c150(a1, a2, local_c8, (uint16_t)(v6 + (uint32_t)v3));
    if (!(*(float_u *)local_c8 > v10)) {
        return a2->f0x70_16 != 0xffff;
    }
    v11 = v6 + v4;
    *(uint32_u *)&local_c8[12] = 1;
    *(uint32_u *)&local_c8[20] = v11 - 61;
    *(uint32_u *)&local_c8[16] = v11 - 59;
    *(uint64_u *)&local_c8[56] = (uint32_t)(int16_t)(v11 - 60);
    *(uint64_u *)&local_c8[24] = v4;
    *(uint64_u *)&local_c8[64] = 1;
    v12 = (uint32_t)(v11 + 60);
    v13 = (uint32_t)v5 - 1;
    v14 = 3;
    v15 = v10;
    do {
        v16 = *(uint64_u *)&local_c8[64];
        *(uint64_u *)&local_c8[48] = v12;
        v17 = (uint32_t)v3 - (uint32_t)v16;
        v18 = (uint32_t)v5 - (uint32_t)v16;
        v19 = v16 + (uint32_t)v5;
        v20 = v16 + v4;
        v21 = v17 + 1;
        v22 = v20 > 59;
        if (!v22 && (int32_t)v18 <= (int32_t)v19) {
            if (v18 <= 79 && v19 <= 79 && v21 < (int32_t)v20 && v17 <= 59) {
                v23 = 0;
                v24 = *(uint32_u *)&local_c8[20];
                do {
                    if ((uint32_t)(v13 + v23) <= 79) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)v24);
                    }
                    v25 = (uint32_t)v23 + 1;
                    v23 = v25;
                    v24 = v24 + 60;
                } while (v14 != v25);
                v26 = 0;
                v27 = *(uint32_u *)&local_c8[16];
                do {
                    if ((uint32_t)(v13 + v26) <= 79) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)v27);
                    }
                    v28 = (uint32_t)v26 + 1;
                    v26 = v28;
                    v27 = v27 + 60;
                } while (v14 != v28);
                v29 = *(uint64_u *)&local_c8[48];
                v30 = 0;
                do {
                    if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v30 <= 59) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)(*(uint64_u *)&local_c8[56] + v30));
                    }
                    v31 = (uint32_t)v30 + 1;
                    v30 = v31;
                } while (*(uint32_u *)&local_c8[12] != v31);
                v32 = 0;
                for (;;) {
                    if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v32 <= 59) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)(v29 + v32));
                    }
                    v33 = (uint32_t)v32 + 1;
                    if (*(uint32_u *)&local_c8[12] == v33) goto L_b25;
                    v32 = v33;
                }
            }
        }
        *(uint32_u *)&local_c8[40] = v21;
        *(uint8_t *)&local_c8[11] = v21 < (int32_t)v20;
        *(uint32_u *)&local_c8[36] = v19;
        if ((int32_t)v18 <= (int32_t)v19 && v17 <= 59) {
            v34 = *(uint32_u *)&local_c8[20];
            *(uint32_u *)&local_c8[76] = v14;
            *(uint32_u *)&local_c8[4] = v34;
            *(uint32_u *)&local_c8[44] = v18;
            do {
                if (*(uint32_u *)&local_c8[44] <= 79) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[44] = *(uint32_u *)&local_c8[44] + 1;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 60;
                v35 = *(uint32_u *)&local_c8[76];
                *(uint32_u *)&local_c8[76] = v35 - 1;
            } while (v35 != 1);
        }
        if (!v22 && (int32_t)v18 <= *(int32_u *)&local_c8[36]) {
            *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[16];
            v36 = 0;
            do {
                if ((uint32_t)(v13 + v36) <= 79) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 60;
                v37 = (uint32_t)v36 + 1;
                v36 = v37;
            } while (v14 != v37);
        }
        v38 = *(uint8_t *)&local_c8[11] ^ 1;
        if (((v18 > 79) | v38) == 0) {
            v39 = *(uint32_u *)&local_c8[12];
            *(uint32_u *)&local_c8[4] = *(uint64_u *)&local_c8[56];
            do {
                if (*(uint32_u *)&local_c8[40] <= 59) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_c8[40] + 1;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        if (((*(uint32_u *)&local_c8[36] > 79) | v38) != 0) {
            v29 = *(uint64_u *)&local_c8[48];
        } else {
            v40 = 0;
            for (;;) {
                if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v40 <= 59) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)(*(uint64_u *)&local_c8[48] + v40));
                }
                v41 = (uint32_t)v40 + 1;
                if (*(uint32_u *)&local_c8[12] == v41) {
                    v29 = *(uint64_u *)&local_c8[48];
                    break;
                }
                v40 = v41;
            }
        }
    L_b25:
        v42 = v15 + 512.0f;
        if (v42 > *(float_u *)local_c8) {
            return a2->f0x70_16 != 0xffff;
        }
        v43 = *(uint64_u *)&local_c8[56];
        v44 = *(uint64_u *)&local_c8[64];
        *(uint32_u *)&local_c8[20] = *(uint32_u *)&local_c8[20] - 61;
        *(uint32_u *)&local_c8[16] = *(uint32_u *)&local_c8[16] - 59;
        *(uint32_u *)&local_c8[12] = *(uint32_u *)&local_c8[12] + 2;
        *(uint64_u *)&local_c8[56] = v43 - 61;
        v45 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_c8[64] = v44 + 1;
        *(uint64_u *)&local_c8[24] = v45 - 1;
        v12 = (uint32_t)v29 + 59;
        v13 = (uint32_t)v13 - 1;
        v14 = v14 + 2;
        v15 = v42;
    } while (v44 != 4);
    return a2->f0x70_16 != 0xffff;
}

float sub_14513c130(uint32_t a1)
{
    return (float)(int32_t)((a1 << 9) - 0x3c00);
}

float sub_14513c140(uint32_t a1)
{
    return (float)(int32_t)((a1 << 9) - 0x5000);
}

void sub_14513c150(void *a1, struct s_14513c150_1 *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v22, v23;
    struct s_14513c150_32 *v2;
    float v3, v4, v5, v8, v15, v19, v20, v21;
    int32_t v6, v7;
    void *v9, *v11;
    uint32_t v10, v24;
    uint128_t v12, v13, v14, v16, v17, v18;
    uint32_t local_90;
    uint32_t local_8c;

    if (a4 > 4799) {
        return;
    }
    v1 = (uint64_t)a1 + ((uint64_t)a4 << 3) + 3120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || (v2->f0x48_16 | v2->f0x8_16) == 0) {
        return;
    }
    v3 = a2->f0x4_f32;
    v4 = a2->f0x10_f32 + 1.0f;
    sub_14513c360(a1, a4, v3 - v4, v4 + v3, &local_8c, &local_90);
    v5 = *(float_u *)a3;
    v6 = local_8c;
    v7 = local_90;
    v8 = v5 * v5;
    if (v6 >= v7) {
        *(float_u *)a3 = f32_sqrt(v8);
        return;
    }
    v9 = *(ptr_u *)v1;
    v10 = v6;
    do {
        v11 = (void *)(*(uint64_u *)v9 + (uint64_t)v10 * 52);
        v12 = v_fsub32x4(*(uint128_u *)v11, *(uint128_u *)a2);
        v13 = v_fmul32x4(v12, v12);
        if (a2->f0x68_8 == 1) {
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 0, 0, 0, 0));
        } else {
            v16 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        }
        if (a2->f0x5c_8 == 1) {
            v18 = v_shuffle64x2(v12, v12, 1, 2);
            if (as_f32((uint32_t)v18) > 0.0f || a2->f0x5d_8 == 0) {
                v19 = a2->f0x60_f32;
                v20 = as_f32((uint32_t)(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v20 > v19) {
                    v21 = f32_fma(v20 - v19, a2->f0x64_f32, f32_sqrt(v15));
                    v15 = v21 * v21;
                }
            }
        }
        if (!(v8 > v15)) goto continue_b5;
        v22 = a2->f0x28_64;
        if (v22 != 0) {
            v23 = ((fn_t)v22)(v11, a2->f0x30_64);
        } else {
            v23 = sub_14501b560(v11, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, a2->f0x44_32, a2->f0x50_32, a2->f0x54_32, (void *)a2 + 88);
        }
        if ((uint8_t)v23 != 0) {
            a2->f0x70_32 = *(uint32_u *)(v11 + 20);
            v8 = v15;
        }
    continue_b5:
        v24 = v10 + 1;
        v10 = v24;
    } while ((uint32_t)v7 != v10);
    *(float_u *)a3 = f32_sqrt(v8);
    return;
}
