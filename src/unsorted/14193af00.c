#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193af00.h"
#include "unsorted/140113f50.h"
#include "unsorted/140609a20.h"

void sub_14193af00(struct s_14193af00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v17, v21;
    void *v2, *v11, *v13, *v19;
    uint64_t v8, v9, v10, v14, v15, v16, v20, v22;
    uint16_t v18;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b7;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b7;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b7:
    v8 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v9 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
    if (v9 != v8) {
        v10 = v9 + 16;
        do {
            v11 = v2 + v10;
            v12 = *(uint32_u *)v11;
            if (v12 <= 113) {
                v13 = v11 + 8;
                if ((*(uint8_t *)v13 & 0x40) != 0) {
                    v14 = (uint64_t)a1 + ((uint64_t)(v12 >> 5) << 2) + 32;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                }
                if ((uint8_t)sub_14193b100(v13, 0) != 0) {
                    v15 = (uint64_t)a1 + ((uint64_t)(v12 >> 5) << 2) + 48;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                }
                if ((uint8_t)sub_14193b150(v13, 0) != 0) {
                    v16 = (uint64_t)a1 + ((uint64_t)(v12 >> 5) << 2) + 64;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                }
            }
            if (v6 == v3) {
                v17 = v3;
                goto continue_b19;
            }
            v17 = v6 + 1;
            for (;;) {
                if (v17 >= v3) {
                    if (v17 == v3) {
                        v17 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 1040 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b19:
            v10 = (uint64_t)(v17 >> 4) * 1040 + ((v17 & 0xf) << 6) + 16;
            v6 = v17;
        } while (v10 != v8 + 16);
    }
    v18 = a1->f0x18_16;
    if (v18 != 0) {
        v19 = (void *)a1->f0x10_64;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(v19 + v20);
            v20 = v20 + 4;
            v22 = (uint64_t)a1 + ((uint64_t)(v21 >> 5) << 2) + 80;
            *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
        } while ((uint32_t)v18 << 2 != v20);
    }
    return;
}

int8_t sub_14193b100(struct s_14193b100_0 *a1, uint32_t a2)
{
    int8_t v1;
    uint8_t v2, v6;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    bool v7;

    v1 = a1->f0x0_32;
    if ((v1 & 1) != 0) {
        return 1;
    }
    v2 = a2 == 0;
    if (((v1 > -1) | v2) != 0) {
        return 0;
    }
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        v6 = v2;
        for (;;) {
            v7 = *(uint32_u *)(v4 + (v5 << 2)) == a2;
            v6 = v7;
            if (v7) {
                return v6;
            }
            if ((uint64_t)v3 - 1 == v5) {
                return v6;
            }
            v5 = v5 + 1;
        }
    }
    return 0;
}

int8_t sub_14193b150(struct s_14193b150_0 *a1, uint32_t a2)
{
    uint16_t v1, v3;
    uint8_t v2, v6;
    void *v4;
    uint64_t v5;
    bool v7;

    v1 = a1->f0x0_32;
    if ((v1 >> 8) & 1) {
        return 1;
    }
    v2 = a2 == 0;
    if ((((int8_t)v1 > -1) | v2) != 0) {
        return 0;
    }
    v3 = a1->f0x20_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        v6 = v2;
        for (;;) {
            v7 = *(uint32_u *)(v4 + (v5 << 2)) == a2;
            v6 = v7;
            if (v7) {
                return v6;
            }
            if ((uint64_t)v3 - 1 == v5) {
                return v6;
            }
            v5 = v5 + 1;
        }
    }
    return 0;
}
