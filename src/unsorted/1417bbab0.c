#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417bbab0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1410316c0.h"
#include "unsorted/1417b3b00.h"

uint64_t sub_1417bbab0(struct s_1417bbae0_0 *a1, uint64_t a2)
{
    sub_1417bbae0(a1, a2);
    return sub_1417bbbf0(a1, a2);
}

void sub_1417bbae0(struct s_1417bbae0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0xf8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0xf8_32;
            v3 = v1 == v2;
            a1->f0xf8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_1410316c0(a1, a2);
                sub_140465670((void *)a1 + 248); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0xf8_32;
            v6 = v1 == v5;
            a1->f0xf8_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x108_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x108_64;
                    } else {
                        v10 = a1->f0x108_64;
                        v11 = v8 == v10;
                        a1->f0x108_64 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x108_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
                }
                v14 = a1->f0x108_64;
                v15 = v13 == v14;
                a1->f0x108_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

uint64_t sub_1417bbbf0(struct s_1417bbbf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v4;
    uint64_t v5, v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0xf8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0xf8_32;
            v3 = v1 == v2;
            a1->f0xf8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe8_32;
            if (v4 < 1) {
                return sub_140465670((void *)a1 + 248);
            }
            if (a1->f0x28_64 == (uint64_t)a2) {
                v5 = 0;
            } else {
                v6 = 0;
                for (;;) {
                    if ((uint64_t)((int64_t)v4 - 1) == v6) {
                        return sub_140465670((void *)a1 + 248);
                    }
                    v5 = v6 + 1;
                    if (*(uint64_u *)((void *)a1 + (v6 << 3) + 48) != (uint64_t)a2) {
                        v6 = v5;
                    } else {
                        break;
                    }
                }
            }
            v7 = v4 - 1;
            a1->f0xe8_32 = v7;
            *(uint64_u *)((void *)a1 + (v5 << 3) + 40) = *(uint64_u *)((void *)a1 + ((uint64_t)v7 << 3) + 40);
            return sub_140465670((void *)a1 + 248);
        }
        v8 = v1;
        v9 = a1->f0xf8_32;
        v10 = v1 == v9;
        a1->f0xf8_32 = v10 ? v1 + 0x10000 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
        v12 = a1->f0x108_64;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = a1->f0x108_64;
            } else {
                v14 = a1->f0x108_64;
                v15 = v12 == v14;
                a1->f0x108_64 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b17;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = a1->f0x108_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
            }
            v18 = a1->f0x108_64;
            v19 = v17 == v18;
            a1->f0x108_64 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
