#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d9f20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1414da5d0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/143507f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145972ff0.h"

void sub_1414d9f20(struct s_1414d9f20_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v10, v15, v16, v19, v27, v29, v31, v35, v36, v45, v49;
    struct s_1414d9f20_0 *v4, *v17, *v18, *v33, *v34, *v48, *v50;
    struct s_1414d9f20_33 *v7;
    void *v11, *v14, *v24, *v26, *v28, *v37, *v39, *v42, *v44, *v46, *v47;
    int64_t v12;
    struct s_1414d9f20_34 *v13;
    struct s_1414d9f20_32 *v20, *v30, *v32;
    uint32_t v21, v22, v23, v25, v38, v40, v41, v43;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_70[18];

    local_110 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5807) {
        local_118 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_118;
            do {
                sub_14350ea00(local_108, a1, local_118, local_110);
                v3 = *(uint64_u *)local_108;
                v4 = *(ptr_u *)&local_108[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1414d9f20(v4, local_118, a3, local_110);
                    local_118 = v3;
                    v2 = v3;
                } else {
                    sub_1414d9f20(a1, v3, a3, local_110);
                    v2 = local_118;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 5807) {
                    a2 = (void *)local_118;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 / 352;
        v6 = v1 / 176;
        v7 = (void *)a1 + v5 * 176 - 24;
        v8 = v5 + 1;
        do {
            memcpy(local_108, (void *)v7 - 152, 146);
            *(uint128_u *)local_70 = 0;
            sub_145972ff0(local_70, v7);
            v9 = local_110;
            *(uint16_u *)&local_70[16] = v7->f0x10_16;
            sub_14350e800(a1, v8 - 2, v6, local_108, v9);
            *(uint32_u *)&local_70[4] = 0;
            v10 = *(uint64_u *)&local_70[8];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8 = v8 - 1;
            v7 = (void *)v7 - 176;
        } while (v8 > 1);
        v11 = (void *)local_118;
        v12 = (uint64_t)v11 - (uint64_t)a1;
        if (v12 < 177) {
            return;
        }
        v13 = v11 - 24;
        do {
            v14 = (void *)v13 - 152;
            memcpy(local_108, v14, 146);
            *(uint128_u *)local_70 = 0;
            sub_145972ff0(local_70, v13);
            *(uint16_u *)&local_70[16] = v13->f0x10_16;
            memcpy(v14, a1, 146);
            sub_1414da5d0(v13, (void *)a1 + 152);
            v12 = v12 - 176;
            v15 = local_110;
            v13->f0x10_16 = a1->f0xa8_16;
            sub_14350e800(a1, 0, (v12 >> 4) * 3353953467947191203, local_108, v15);
            *(uint32_u *)&local_70[4] = 0;
            v16 = *(uint64_u *)&local_70[8];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v13 = (void *)v13 - 176;
        } while (v12 > 176);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v17 = (void *)a1 + 176;
    if (v17 == a2) {
        return;
    }
    local_118 = (uint64_t)a2;
    v18 = a1;
    v19 = 0xffffffffffffff50;
    v20 = (void *)a1 + 328;
    for (;;) {
        memcpy(local_108, v17, 146);
        *(uint128_u *)local_70 = 0;
        v21 = v18->f0x14c_32;
        v22 = v18->f0x148_32;
        if (((v22 != 0) | (v21 == 0)) != 1) {
            sub_1418d8b20(local_70, v21);
            v23 = v18->f0x14c_32;
            v24 = *(ptr_u *)&local_70[8];
            if (v23 == 0) {
                v25 = 0;
            } else {
                v26 = (void *)v18->f0x150_64;
                v27 = 0;
                do {
                    v28 = v24 + v27;
                    if (v28 != NULL) {
                        *(uint32_u *)v28 = *(uint32_u *)(v26 + v27);
                    }
                    v27 = v27 + 4;
                } while ((uint64_t)v23 << 2 != v27);
                v25 = v18->f0x14c_32;
                v24 = *(ptr_u *)&local_70[8];
            }
            *(uint32_u *)local_70 = v18->f0x148_32;
            v18->f0x148_32 = 0;
            *(uint32_u *)&local_70[4] = v25;
            v18->f0x14c_32 = 0;
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
        } else {
            *(uint32_u *)local_70 = v22;
            *(uint32_u *)&local_70[4] = v21;
            v18->f0x14c_32 = 0;
        }
        *(uint64_u *)&local_70[8] = v18->f0x150_64;
        v18->f0x150_64 = 0;
        v18->f0x148_32 = 0;
        v29 = local_110;
        *(uint16_u *)&local_70[16] = v18->f0x158_16;
        if ((uint8_t)((fn_t)v29)(local_108, a1)   != 0) {
            v30 = v20;
            v31 = v19;
            do {
                memcpy((void *)v30 - 152, (void *)v30 - 328, 146);
                v32 = (void *)v30 - 176;
                sub_1414da5d0(v30, v32);
                v30->f0x10_16 = *(uint16_u *)((void *)v30 - 160);
                v30 = v32;
                v31 = v31 + 176;
            } while (v31 != 0);
            v33 = a1;
        } else {
            v34 = (void *)v17 - 176;
            v35 = ((fn_t)v29)(local_108, v34);
            v33 = v17;
            while ((uint8_t)v35 != 0) {
                memcpy(v33, v34, 146);
                v33->f0x9c_32 = 0;
                v36 = v33->f0xa0_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v33->f0xa0_64 = 0;
                v33->f0x98_32 = 0;
                v37 = (void *)v33 - 20;
                v38 = *(uint32_u *)v37;
                v39 = (void *)v33 - 24;
                v40 = *(uint32_u *)v39;
                if (((v40 != 0) | (v38 == 0)) != 1) {
                    sub_1418d8b20((void *)v33 + 152, v38);
                    v41 = *(uint32_u *)v37;
                    v42 = (void *)v33->f0xa0_64;
                    if (v41 == 0) {
                        v43 = 0;
                    } else {
                        v44 = *(ptr_u *)((void *)v33 - 16);
                        v45 = 0;
                        do {
                            v46 = v42 + v45;
                            if (v46 != NULL) {
                                *(uint32_u *)v46 = *(uint32_u *)(v44 + v45);
                            }
                            v45 = v45 + 4;
                        } while ((uint64_t)v41 << 2 != v45);
                        v43 = *(uint32_u *)v37;
                        v42 = (void *)v33->f0xa0_64;
                    }
                    v33->f0x98_32 = *(uint32_u *)v39;
                    *(uint64_u *)v39 = 0;
                    v33->f0x9c_32 = v43;
                    if (v42 != NULL) {
                        sub_144d9c130(v42);
                    }
                } else {
                    v33->f0x98_32 = v40;
                    v33->f0x9c_32 = v38;
                    *(uint32_u *)v37 = 0;
                }
                v47 = (void *)v33 - 16;
                v48 = (void *)v34 - 176;
                v33->f0xa0_64 = *(uint64_u *)v47;
                *(uint64_u *)v47 = 0;
                *(uint32_u *)v39 = 0;
                v33->f0xa8_16 = *(uint16_u *)((void *)v33 - 8);
                v35 = ((fn_t)local_110)(local_108, v48);
                v33 = v34;
                v34 = v48;
            }
        }
        memcpy(v33, local_108, 146);
        sub_1414da5d0((void *)v33 + 152, local_70);
        v33->f0xa8_16 = *(uint16_u *)&local_70[16];
        *(uint32_u *)&local_70[4] = 0;
        v49 = *(uint64_u *)&local_70[8];
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        v50 = (void *)v17 + 176;
        if ((uint64_t)v50 == local_118) {
            return;
        }
        v18 = v17;
        v19 = v19 - 176;
        v20 = (void *)v20 + 176;
        v17 = v50;
    }
}
