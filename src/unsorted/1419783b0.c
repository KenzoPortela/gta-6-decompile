#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419783b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140301860.h"
#include "unsorted/143bb5f40.h"

void sub_1419783b0(struct s_141978420_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    int32_t v1, v4, v6;
    uint64_t v2;
    uint8_t v3;
    struct s_1419783b0_32 *v5;
    uint8_t local_78[40];
    uint8_t local_50[68];

    *(uint32_u *)&local_50[64] = 0;
    v1 = (uint32_t)sub_141978420(a1, local_50, (uint32_t)a3, a4);
    if (v1 < 1) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint32_u *)a2;
    do {
        v5 = *(ptr_u *)(local_78 + (v2 << 3) + 40);
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x4_32;
        if ((v3 & 1) == 0 || v6 > v4) {
            *(uint32_u *)a2 = v6;
            if (v6 > 2) {
                return;
            }
            v3 = 1;
            v4 = v6;
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    if ((v3 & 1) != 0) {
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_141978420(struct s_141978420_0 *a1, struct s_141978420_1 *a2, int32_t a3, uint8_t a4)
{
    uint16_t v1, v9;
    uint64_t v2, v3, v5, v10, v12;
    uint32_t v4, v7, v8, v11, v14, v15;
    int32_t v6, v13;

    a2->f0x40_32 = 0;
    if (a4 != 0) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = 0;
            v3 = (int32_t)v2;
            sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
            return a2->f0x40_32;
        }
        v4 = 0;
        v2 = 0;
        do {
            v5 = sub_141978510(a1->f0x10_64, a1->f0x18_16, v4);
            if (v5 != 0 && (v6 = *(uint32_u *)v5, ((v6 != -1) & (v6 < a3)) == 0)) {
                v7 = v2 + 1;
                a2->f0x40_32 = v7;
                *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)v2 << 3)) = v5;
                v2 = v7;
            }
            v8 = v4 + 1;
            v4 = v8;
        } while (v1 != v4);
        v3 = (int32_t)v2;
        sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
        return a2->f0x40_32;
    }
    v9 = a1->f0x8_16;
    if (v9 == 0) {
        v2 = 0;
        v3 = (int32_t)v2;
        sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
        return a2->f0x40_32;
    }
    v10 = a1->f0x0_64;
    v11 = 0;
    v2 = 0;
    for (;;) {
        v12 = sub_141978510(v10, a1->f0x8_16, v11);
        if (v12 != 0 && (v13 = *(uint32_u *)v12, ((v13 != -1) & (v13 < a3)) == 0)) {
            v14 = v2 + 1;
            a2->f0x40_32 = v14;
            *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)v2 << 3)) = v12;
            v10 = a1->f0x0_64;
            v2 = v14;
        }
        v15 = v11 + 1;
        if (v9 == v15) {
            v3 = (int32_t)v2;
            sub_141978530(a2, (void *)a2 + (v3 << 3), v3);
            return a2->f0x40_32;
        }
        v11 = v15;
    }
}

void *sub_141978510(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a2 <= a3 ? 0 : a1 + (uint64_t)a3 * 12));
}

uint64_t sub_141978530(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v19, v21, v27, v33;
    void *v4, *v6, *v10, *v13, *v15, *v16, *v17, *v18, *v26, *v29, *v30, *v31, *v32, *v34, *v35;
    int64_t v8, v9, v11, v12, v14, v20, v22, v23, v24, v25, v28;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_143bb5f60(local_50, a1, local_70);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141978530(v4, local_70, a3);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_141978530(a1, v3, a3);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = (void *)(v1 >> 4);
        v7 = v5 - 1;
        local_68 = (uint64_t)v6;
        local_58 = v5;
        local_60 = v7;
        v8 = v7 >> 1;
        do {
            v9 = local_68;
            v10 = *(ptr_u *)(a1 + (v9 << 3) - 8);
            v11 = v9 - 1;
            local_68 = v11;
            if (v9 <= v8) {
                v12 = local_68;
                do {
                    v13 = a1 + (v12 << 4);
                    v6 = (void *)sub_143bb5f40(*(uint64_u *)(v13 + 16), *(uint64_u *)(v13 + 8));
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v11 = (v12 << 1) + 1;
                    } else {
                        v11 = (v12 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v12 << 3)) = *(uint64_u *)(a1 + (v11 << 3));
                    v12 = v11;
                } while (v12 < v8);
            }
            if (((uint8_t)v1 & 8) == 0 && v11 == v8) {
                v11 = local_60;
                *(uint64_u *)(a1 + (v8 << 3)) = *(uint64_u *)(a1 + (local_58 << 3) - 8);
            }
            if (v11 >= v9) {
                for (;;) {
                    v14 = (v11 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    v6 = (void *)sub_143bb5f40(v15, v10);
                    if ((uint8_t)(uint64_t)v6 == 0) break;
                    *(ptr_u *)(a1 + (v11 << 3)) = v15;
                    if (v14 < v9) {
                        v11 = v14;
                        goto continue_b31;
                    }
                    v11 = v14;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v11 << 3)) = v10;
        } while (v9 > 1);
        v16 = (void *)local_70;
        if ((int64_t)((uint64_t)v16 - (uint64_t)a1) < 9) {
            return (uint64_t)v6;
        }
        do {
            v17 = v16 - 8;
            v18 = *(ptr_u *)v17;
            v19 = *(uint64_u *)a1;
            local_70 = (uint64_t)v17;
            v20 = (uint64_t)v17 - (uint64_t)a1;
            v21 = v20 >> 3;
            v22 = v21 - 1;
            *(uint64_u *)v17 = v19;
            v23 = v22 >> 1;
            if (v23 < 1) {
                v24 = 0;
            } else {
                v25 = 0;
                do {
                    v26 = a1 + (v25 << 4);
                    if ((uint8_t)sub_143bb5f40(*(uint64_u *)(v26 + 16), *(uint64_u *)(v26 + 8)) != 0) {
                        v24 = (v25 << 1) + 1;
                    } else {
                        v24 = (v25 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v25 << 3)) = *(uint64_u *)(a1 + (v24 << 3));
                    v25 = v24;
                } while (v25 < v23);
            }
            if (((uint8_t)v20 & 8) == 0 && v24 == v23) {
                *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v21 << 3) - 8);
                v24 = v22;
            }
            if (v24 < 1) goto continue_b50;
            for (;;) {
                v27 = v24 - 1;
                v28 = v27 >> 1;
                v29 = *(ptr_u *)(a1 + (v28 << 3));
                if ((uint8_t)sub_143bb5f40(v29, v18) == 0) break;
                *(ptr_u *)(a1 + (v24 << 3)) = v29;
                if (v27 <= 1) {
                    v24 = 0;
                    break;
                }
                v24 = v28;
            }
        continue_b50:
            v16 = (void *)local_70;
            *(ptr_u *)(a1 + (v24 << 3)) = v18;
        } while (v20 > 8);
        return (uint64_t)a1;
    }
L_b1:
    v6 = a1 + 8;
    if (((v6 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v6;
    }
    v30 = a1;
    for (;;) {
        v31 = *(ptr_u *)(v30 + 8);
        if ((uint8_t)sub_143bb5f40(v31, *(uint64_u *)a1) == 0) {
            v32 = *(ptr_u *)(v6 - 8);
            v33 = sub_143bb5f40(v31, v32);
            v34 = v6;
            while ((uint8_t)v33 != 0) {
                *(ptr_u *)v34 = v32;
                v32 = *(ptr_u *)(v34 - 16);
                v33 = sub_143bb5f40(v31, v32);
                v34 = v34 - 8;
            }
        } else {
            sub_140301860(a1, v6, v30 + 16);
            v34 = a1;
        }
        v35 = v6 + 8;
        *(ptr_u *)v34 = v31;
        if (v35 == a2) {
            return (uint64_t)v35;
        }
        v30 = v6;
        v6 = v35;
    }
}
