#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adecc0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1406b9120.h"
#include "unsorted/1417b9280.h"
#include "unsorted/142efbcd0.h"

void class_1463a2130::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 36, this->f0x20_32);
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 12;
    if ((int32_t)v1 < 0) {
        local_38 = *(uint128_t *)v2;
        sub_1417b9280(a2, local_48, v3, &local_38);
        v4 = (uint64_t)local_48;
    } else {
        local_28 = *(uint128_t *)v2;
        sub_141adeea0(a2, local_48, v3, (uint32_t)v1, ((uint64_t)(&local_28)));
        v4 = (uint64_t)local_48;
    }
    sub_141aded50(a2, ((char *)((void *)this)) + 8, v4);
    return;
}

void sub_141aded50(struct s_141aded50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_60;
    uint8_t local_58[16];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    local_60 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x28_32;
            v3 = v1 == v2;
            a1->f0x28_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_142efbcd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_1400155c0_1 *)(local_58)), a2);
                *(uint128_t *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 5) + 16) = *(uint128_t *)local_60;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x28_32;
            v6 = v1 == v5;
            a1->f0x28_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v8 = a1->f0x38_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x38_64;
                } else {
                    v10 = a1->f0x38_64;
                    v11 = v8 == v10;
                    a1->f0x38_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x38_64;
            do {
                *(uint64_u *)local_58 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_58) != 0) goto L_b17;
                }
                v14 = a1->f0x38_64;
                v15 = v13 == v14;
                a1->f0x38_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_58 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_141adeea0(struct s_141adeea0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t r11;
    void *v1;
    uint32_t v2, v3, v5, v6, v8, v11, v13, v14, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint64_t v7, v9, v15, v16;
    struct s_141adeea0_32 *v10;
    uint8_t v12;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_60[32];

    v1 = (void *)a5;
    if (*(uint32_u *)a3 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    *(uint32_u *)&local_60[12] = a4;
    *(ptr_u *)&local_60[16] = v1;
    *(ptr_u *)&local_60[24] = a2;
    v2 = a1->f0x28_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0x28_32;
            v4 = v2 == v3;
            a1->f0x28_32 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x40_32;
            if (v5 != 0) {
                v6 = *(uint32_u *)a3;
                if (v6 != 0) {
                    v7 = a1->f0x48_64;
                    v8 = v5 - 1;
                    v9 = v6 & v8;
                    v10 = (struct s_141adeea0_32 *)(v7 + v9 * 24);
                    v11 = *(uint32_u *)v10;
                    v12 = v11 != 0;
                    if (((v11 == v6) | (v11 == 0)) == 0) {
                        for (;;) {
                            v9 = ((uint32_t)((v7 + 24 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                            v10 = (struct s_141adeea0_32 *)(v7 + v9 * 24);
                            v13 = *(uint32_u *)v10;
                            v12 = v13 != 0;
                            if (v13 == 0) break;
                            if (v13 == v6) break;
                        }
                    }
                    if (v12 != 0) {
                        v14 = *(uint32_u *)&local_60[12];
                        if (v10->f0xc_32 <= v14) {
                            v15 = *(uint64_u *)&local_60[16];
                        } else {
                            v15 = ((uint64_t)v14 << 4) + v10->f0x10_64;
                        }
                        *(uint128_t *)*(uint64_u *)&local_60[24] = *(uint128_t *)v15;
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            v1 = *(ptr_u *)&local_60[16];
            a2 = *(ptr_u *)&local_60[24];
            break;
        }
        v16 = v2;
        v17 = a1->f0x28_32;
        v18 = v2 == v17;
        a1->f0x28_32 = v18 ? v2 + 256 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v20 = a1->f0x30_64;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = a1->f0x30_64;
            } else {
                v22 = a1->f0x30_64;
                v23 = v20 == v22;
                a1->f0x30_64 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x30_64;
        do {
            *(uint64_u *)local_60 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_60, r11 = __clobbered_r11) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, local_60) != 0) {
                    r11 = __clobbered_r11;
                    goto L_b17;
                }
            }
            v26 = a1->f0x30_64;
            v27 = v25 == v26;
            a1->f0x30_64 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_60 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}
