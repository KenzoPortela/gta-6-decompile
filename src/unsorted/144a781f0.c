#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a781f0.h"
#include "unsorted/1407959b0.h"
#include "unsorted/1409de670.h"
#include "unsorted/141a68510.h"
#include "unsorted/144a5b3d0.h"
#include "unsorted/1454f7460.h"

int8_t sub_144a781f0(void)
{
    sub_144a78200();
    return 1;
}

void sub_144a78200(void)
{
    uint32_t v1, v3, v4, v5, v10, v17, v18, v19, v20, v21, v24, v25, v27, v29, v30, v31, v32, v36;
    void *v2, *v11, *v13, *v23, *v34, *v35;
    uint64_t v6, v7, v8, v9, v12, v14, v22, v26, v28, v33;
    v256_t v15, v16;

    *(uint32_u *)&g_14a15e304 = 0;
    *(uint32_u *)&g_14a16e9a4 = 0;
    *(uint32_u *)&g_14a16ff8c = 0;
    *(uint32_u *)&g_14a16d3bc = 0;
    *(uint32_u *)&g_14a171574 = 0;
    v1 = *(uint32_u *)&g_14a172b5c;
    v2 = *(ptr_u *)&g_14a172b60;
    v3 = v1;
    while (v3 != 0) {
        v4 = *(uint32_u *)v2;
        if ((~v4 & 0x1ffff) != 0) {
            *(uint32_u *)v2 = v4 | 0x1ffff;
            v5 = *(uint32_u *)&g_14a172b5c - 1;
            *(uint32_u *)&g_14a172b5c = v5;
            v3 = v5;
        }
        v2 = v2 + 16;
    }
    if ((int32_t)(*(uint32_u *)&g_14a172b7c + *(uint32_u *)g_14a172b6c + *(uint32_u *)&g_14a172b8c + *(uint32_u *)&g_14a172b9c + *(uint32_u *)&g_14a172bac + *(uint32_u *)&g_14a172bbc + *(uint32_u *)&g_14a172bcc + *(uint32_u *)&g_14a172bdc) >= 1) {
        v6 = 0;
        do {
            v7 = v6 << 4;
            v8 = v7 + (uint64_t)g_14a172b6c;
            if (*(uint32_u *)v8 == 0) goto continue_b24;
            v9 = 0;
            do {
                v10 = *(uint32_u *)&g_14a15e304;
                v11 = *(ptr_u *)(g_14a172b70 + v7);
                *(uint32_u *)&g_14a15e304 = v10 + 1;
                v12 = (uint64_t)v10 * 80;
                v13 = v11 + v9 * 80;
                v14 = v12 + (uint64_t)g_14a15e310;
                v15 = *(v256_u *)(v13 + 32);
                v16 = *(v256_u *)(v13 + 48);
                *(v256_u *)v14 = *(v256_u *)v13;
                *(v256_u *)(g_14a15e340 + v12) = v16;
                *(v256_u *)(g_14a15e330 + v12) = v15;
                v17 = *(uint32_u *)v14;
                v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = *(uint32_u *)&g_14a172b58;
                if (v20 == 0) {
                    __trap("bp");
                }
                v21 = v20 - 1;
                v22 = *(uint64_u *)&g_14a172b60;
                v23 = (void *)(v22 + ((uint64_t)(v21 & ((v19 >> 16) ^ v19)) << 4));
                v24 = *(uint32_u *)v23;
                v25 = v24;
                while (v25 != v17) {
                    if ((~v25 & 0x1ffff) != 0) goto continue_144a7838b;
                    if (*(uint32_u *)&g_14a172b5c == v20 * 75 / 100) {
                        __trap("bp");
                    }
                    *(uint32_u *)v23 = v17;
                    *(uint32_u *)&g_14a172b5c = *(uint32_u *)&g_14a172b5c + 1;
                    v26 = *(uint64_u *)&g_14a172b60;
                    v27 = *(uint32_u *)&g_14a172b58;
                    v28 = (uint64_t)v23 - v26;
                    v29 = v28 >> 4;
                    if (v27 != (uint32_t)(v28 >> 4)) {
                        for (;;) {
                            if ((~*(uint32_u *)(v26 + ((uint64_t)v29 << 4)) & 0x1ffff) != 0) break;
                            v30 = v29 + 1;
                            if (v27 == v30) {
                                v29 = v27;
                                break;
                            }
                            v29 = v30;
                        }
                    }
                    *(uint64_u *)(v26 + ((uint64_t)v29 << 4) + 8) = v14;
                    break;
                continue_144a7838b:
                    v23 = (void *)(v22 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v22 + 16) >> 4) & v21) << 4));
                    v31 = *(uint32_u *)v23;
                    v25 = v31;
                }
                v32 = *(uint32_u *)(g_14a15e314 + v12) - 1;
                if (v32 > 3) goto continue_144a7844a;
                v33 = (uint64_t)v32 << 3;
                v34 = *(ptr_u *)(g_14674c0c8 + v33);
                v35 = *(ptr_u *)(g_14674c0e8 + v33);
                v36 = *(uint32_u *)v34;
                *(uint32_u *)v34 = v36 + 1;
                *(uint64_u *)(v35 + ((uint64_t)v36 << 3)) = v14;
            continue_144a7844a:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)v8);
        continue_b24:
            *(uint32_u *)v8 = 0;
            v6 = v6 + 1;
        } while (v6 != 8);
    }
    if (*(uint8_t *)&g_14a172bfc != 1) {
        return;
    }
    sub_1454f7460();
    sub_1409de670(); return;
}
