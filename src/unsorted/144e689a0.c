#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e689a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e68b90.h"
#include "unsorted/145647140.h"

int32_t sub_144e689a0(uint32_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_144e689d0(a1, &local_4, 1, 0x8000);
}

int32_t sub_144e689d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v7, v9, v11, v12, v13, v15, v16;
    uint32_t v2, v5, v8, v14, v17, v18;
    uint16_t v3;
    int32_t v6, v10, v19, v20;
    uint8_t local_8078[48];
    uint8_t local_8048;

    __chkstk();
    v1 = a3;
    v2 = a3 < a4 ? a3 : a4;
    if (a3 != 1) {
        memset(&local_8048, 0, v1);
        v3 = *(uint16_u *)(sub_144ddb100(3) + 96);
        if (a3 == 0) {
            if (v3 == 0) {
                return 0;
            }
            v4 = (uint32_t)v3 + 1;
            do {
                sub_144e68b90(sub_144ddb100(3), a1, (uint32_t)(v4 - 2), 11, 1);
                v5 = (uint32_t)v4 - 1;
                v4 = v5;
            } while (v5 > 1);
            return 0;
        }
        v6 = v3;
    } else {
        local_8048 = 0;
        v6 = *(uint16_u *)(sub_144ddb100(3) + 96);
    }
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    for (;;) {
        v8 = v6 - 1;
        v9 = sub_144e68b90(sub_144ddb100(3), a1, v8, 11, 1);
        if (v9 == 0) goto continue_b5;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_b5;
        if (v10 < 1) {
            if ((uint32_t)v7 != v2) goto continue_b5;
            v11 = 0;
            do {
                v7 = (v7 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(local_8078 + v11 + 48) == 0) {
                    return v7;
                }
                v11 = v11 + 1;
            } while (v1 != v11);
            v7 = v2;
        } else {
            v12 = 0;
            do {
                v13 = (uint64_t)local_8078 + v12 + 48;
                if (*(uint8_t *)v13 != 0) goto continue_b18;
                v14 = *(uint32_u *)(a2 + (v12 << 2));
                v15 = (uint32_t)(v10 - 1);
                v16 = 0;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(v9 + ((uint64_t)v17 << 3) + 4);
                    if (v14 <= v18) {
                        if (v14 >= v18) {
                            *(uint8_t *)v13 = 1;
                            v7 = (uint32_t)v7 + 1;
                            break;
                        }
                        v19 = v17 - 1;
                        if ((int32_t)v16 > v19) break;
                        v15 = (uint32_t)v19;
                    } else {
                        v20 = v17 + 1;
                        if (v20 > (int32_t)v15) break;
                        v16 = (uint32_t)v20;
                    }
                }
                if ((uint32_t)v7 == v2) {
                    return (v7 & 0xffffffffffffff00) | 1;
                }
            continue_b18:
                v12 = v12 + 1;
            } while (v12 != v1);
        }
    continue_b5:
        if (v6 > 1) {
            v6 = v8;
        } else {
            break;
        }
    }
    return 0;
}
