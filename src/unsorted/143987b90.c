#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143987b90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/141a1a290.h"
#include "unsorted/143987ab0.h"
#include "unsorted/143b273a0.h"
#include "unsorted/14550d550.h"

void sub_143987b90(struct s_143987b90_0 *a1, struct s_143987c10_2 *a2)
{
    struct s_1401ee370_0 *v1;
    struct s_1401ee370_0 *v2;

    v1 = (struct s_1401ee370_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1401ee370(v1) != 0) {
            if ((uint8_t)sub_143987c10(a1, 0, a2) == 0) {
                sub_143987ab0(a1, 0);
            }
        }
    }
    v2 = (struct s_1401ee370_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1401ee370(v2) != 0) {
            if ((uint8_t)sub_143987c10(a1, 1, a2) == 0) {
                sub_143987ab0(a1, 1); return;
            }
        }
    }
    return;
}

int8_t sub_143987c10(struct s_143987c10_0 *a1, uint32_t a2, struct s_143987c10_2 *a3)
{
    int32_t v1, v9, v10, v26, v27;
    void *v2, *v11, *v15, *v19, *v23, *v28;
    int64_t v3, v12, v18, v20, v29;
    struct s_143987c10_32 *v4;
    uint32_t v5, v13, v14, v21, v22;
    uint64_t v6, v7, v8, v16, v17, v24, v25;

    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    if (a3 == NULL) {
        for (;;) {
            v5 = v4->f0x0_32;
            if (a2 != 1) {
                v6 = sub_143987e70(v5);
            } else {
                v6 = sub_143987ed0(v5);
            }
            if ((uint8_t)v6 != 0) {
                v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (v7 != 0) {
                    if ((uint8_t)sub_14550d550(*(uint32_u *)(v7 + 52), *(uint32_u *)(v7 + 156)) != 0) {
                        v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v5);
                        if ((uint8_t)v8 != 0) {
                            return 1;
                        }
                    }
                }
            }
            v4 = (struct s_143987c10_32 *)v4->f0x18_64;
            if (v4 != NULL) goto continue_b49;
            v9 = a1->f0xb8_32;
            v10 = (uint32_t)v3 + 1;
            if (v10 >= v9) {
                return 0;
            }
            v11 = (void *)a1->f0xb0_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                if (v4 != NULL) break;
                if (v12 < v9) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v3 = v12 - 1;
        continue_b49:
            if (v4 == NULL) {
                return 0;
            }
        }
    }
    if (a2 != 1) {
        for (;;) {
            v13 = v4->f0x0_32;
            v14 = a3->f0x4_32;
            if (v14 != 0) {
                v15 = (void *)a3->f0x8_64;
                v16 = 0;
                do {
                    if (*(uint32_u *)(v15 + v16) == v13) goto L_b31;
                    v16 = v16 + 4;
                } while ((uint64_t)v14 << 2 != v16);
            }
            if ((uint8_t)sub_143987e70(v13) != 0) {
                v17 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (v17 != 0) {
                    if ((uint8_t)sub_14550d550(*(uint32_u *)(v17 + 52), *(uint32_u *)(v17 + 156)) != 0) {
                        v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v13);
                        if ((uint8_t)v8 != 0) {
                            return 1;
                        }
                    }
                }
            }
        L_b31:
            v4 = (struct s_143987c10_32 *)v4->f0x18_64;
            if (v4 != NULL) continue;
            v18 = (int32_t)a1->f0xb8_32;
            v19 = (void *)a1->f0xb0_64;
            v20 = (int32_t)v3;
            do {
                v3 = v20 + 1;
                if (v3 >= v18) {
                    return 0;
                }
                v4 = *(ptr_u *)(v19 + (v20 << 3) + 8);
                v20 = v3;
            } while (v4 == NULL);
        }
    }
    do {
        v21 = v4->f0x0_32;
        v22 = a3->f0x4_32;
        if (v22 != 0) {
            v23 = (void *)a3->f0x8_64;
            v24 = 0;
            do {
                if (*(uint32_u *)(v23 + v24) == v21) goto L_b15;
                v24 = v24 + 4;
            } while ((uint64_t)v22 << 2 != v24);
        }
        if ((uint8_t)sub_143987ed0(v21) != 0) {
            v25 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v25 != 0) {
                if ((uint8_t)sub_14550d550(*(uint32_u *)(v25 + 52), *(uint32_u *)(v25 + 156)) != 0) {
                    v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v21);
                    if ((uint8_t)v8 != 0) {
                        return 1;
                    }
                }
            }
        }
    L_b15:
        v4 = (struct s_143987c10_32 *)v4->f0x18_64;
        if (v4 != NULL) continue;
        v26 = a1->f0xb8_32;
        v27 = (uint32_t)v3 + 1;
        if (v27 >= v26) {
            return 0;
        }
        v28 = (void *)a1->f0xb0_64;
        v29 = (int64_t)v27 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v28 + (v29 << 3) - 8);
            if (v4 != NULL) break;
            if (v29 < v26) {
                v29 = v29 + 1;
            } else {
                break;
            }
        }
        v3 = v29 - 1;
    } while (v4 != NULL);
    return 0;
}

int32_t sub_143987e70(uint32_t a1)
{
    uint16_t v1;
    struct s_143987e70_32 *v2, *v4;
    uint64_t v3;
    int64_t v5;
    void *v6, *v7;

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492e2808;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = (void *)v4 + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 56;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 56 && v4->f0x0_32 == a1) {
        v7 = (void *)v4->f0x28_64;
        if (v7 != NULL) {
            return sub_143b27790(v7);
        }
    }
    return 0;
}

int32_t sub_143987ed0(uint32_t a1)
{
    uint16_t v1;
    struct s_143987ed0_32 *v2, *v4;
    uint64_t v3;
    int64_t v5;
    void *v6, *v7;

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492e2808;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = (void *)v4 + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 56;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 56 && v4->f0x0_32 == a1) {
        v7 = (void *)v4->f0x28_64;
        if (v7 != NULL) {
            return sub_143b276f0(v7);
        }
    }
    return 0;
}
