#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e0f10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14055d790.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451ab4c0.h"
#include "unsorted/145953540.h"

void sub_1452e0f10(struct s_1452e0f10_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v5, v12;
    void *v2, *v7, *v8, *v11, *v13, *v15, *v20;
    uint64_t v3, v6, v10, v16, v18, v21;
    struct s_1452e0f10_32 *v4;
    uint32_t v9, v17, v19;
    int64_t v14;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x90_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) goto L_b18;
        }
        do {
            if (v4->f0x14_32 != 0) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v4->f0x18_64 + (v6 << 3));
                    if (v7 == NULL) goto continue_b9;
                    if ((*(uint8_t *)(v7 + 136) & 8) != 0) {
                        sub_1452e1100(a2, v7);
                    }
                    v8 = v7 + 143;
                    if ((*(uint8_t *)v8 & 1) == 0) goto continue_b9;
                    v9 = a1->f0xe04_32;
                    if (v9 != a1->f0xe00_32) {
                        v10 = v9;
                    } else {
                        sub_140fdaec0((void *)a1 + 3584, (v9 > 1 ? v9 >> 1 : 1) + v9);
                        v10 = a1->f0xe04_32;
                    }
                    v11 = (void *)a1->f0xe08_64;
                    a1->f0xe04_32 = v10 + 1;
                    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v7;
                    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
                continue_b9:
                    v6 = v6 + 1;
                } while (v6 < v4->f0x14_32);
                v5 = a1->f0x98_32;
            }
            v4 = (struct s_1452e0f10_32 *)v4->f0x38_64;
            if (v4 != NULL) continue;
            v12 = v3 + 1;
            if (v12 >= v5) continue;
            v13 = (void *)a1->f0x90_64;
            v14 = (int64_t)v12 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v13 + (v14 << 3) - 8);
                if (v4 != NULL) break;
                if (v14 < v5) {
                    v14 = v14 + 1;
                } else {
                    break;
                }
            }
            v3 = v14 - 1;
        } while (v4 != NULL);
    }
L_b18:
    v15 = (void *)a1->f0xe08_64;
    v16 = a1->f0xe04_32;
    sub_140505e30(v15, v15 + (v16 << 3), v16);
    sub_1452e1130(a2, (void *)a1 + 3584);
    v17 = a1->f0xe04_32;
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    v19 = v17;
    for (;;) {
        v20 = *(ptr_u *)a3;
        if (v20 == NULL) {
            *(uint64_u *)a3 = *(uint64_u *)(a1->f0xe08_64 + (v18 << 3));
        } else if (*(uint64_u *)a4 == 0) {
            v21 = v18 << 3;
            if ((uint8_t)sub_1451ab4c0(*(uint64_u *)(a1->f0xe08_64 + v21), v20 + 48) == 0) {
                *(uint64_u *)a4 = *(uint64_u *)(a1->f0xe08_64 + v21);
                break;
            }
            v19 = a1->f0xe04_32;
        }
        v18 = v18 + 1;
        if (v18 >= v19) break;
    }
    return;
}

void sub_1452e1100(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 456);
    if (v1 != (uint64_t)sub_145955790) {
        ((fn_t)v1)(a2, a1); return;
    }
    return;
}

void sub_1452e1130(void *a1, struct s_1452e1130_1 *a2)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v5, v8, v9, v12;
    uint64_t v2, v6, v11, v13, v17, v19, v20, v25, v26;
    uint8_t v7, v15, v16;
    struct s_1452e1130_32 *v10;
    bool v14;
    void *v18, *v22, *v23, *v24, *v28, *v29;
    int64_t v21, v27;

    v1 = *(uint32_u *)&g_14a9b3e5c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e60 + (v2 << 2));
        v5 = a2->f0x4_32;
        if (((v5 > 1) & (v4 != 0)) != 1) goto continue_b3;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = v5;
        do {
            v10 = *(ptr_u *)(a2->f0x8_64 + (v6 << 3));
            if (v10 == NULL) goto continue_b13;
            if ((uint8_t)sub_144f9fed0(v10) == 0) {
                r13 = 0;
            } else {
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v10->f0x84_32 == 1);
            }
            v11 = sub_1405038d0(a1, v4, v10);
            if ((v7 & 1) != 0) {
                v12 = a2->f0x4_32;
                v13 = v12 - 1;
                v14 = v6 != v13;
                v15 = (uint8_t)v11 & (uint8_t)r13;
                v16 = v14 & v15;
                if (((v6 == v13) & v15) != 1 || v16 != 0) {
                    if (v16 != 0) {
                        v7 = 1;
                    } else {
                        if ((v15 & 1) != 0) {
                            v17 = v12;
                        } else {
                            v17 = v6;
                        }
                        v18 = (void *)a2->f0x8_64;
                        v19 = (uint64_t)v8 << 3;
                        v20 = (v14 ? v6 : v17) << 3;
                        v21 = v20 - v19;
                        v22 = v18 + v19;
                        v23 = v18 + v20;
                        sub_140508f30(v22, v23, v21 >> 3, v4);
                        v7 = 0;
                    }
                } else {
                    v24 = (void *)a2->f0x8_64;
                    v25 = (uint64_t)v12 << 3;
                    v26 = (uint64_t)v8 << 3;
                    v27 = v25 - v26;
                    v28 = v24 + v26;
                    v29 = v24 + v25;
                    sub_140508f30(v28, v29, v27 >> 3, v4);
                    v7 = 0;
                }
            } else {
                v7 = v11;
                v8 = (uint8_t)v11 != 0 ? (uint32_t)v6 : v8;
            }
            if ((uint8_t)r13 == 0) break;
            v9 = a2->f0x4_32;
        continue_b13:
            v6 = v6 + 1;
        } while (v6 < v9);
        v3 = *(uint32_u *)&g_14a9b3e5c;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
