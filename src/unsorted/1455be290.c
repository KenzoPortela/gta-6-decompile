#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455be290.h"
#include "unsorted/140229980.h"
#include "unsorted/140e5f870.h"

int8_t sub_1455be290(uint32_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v10, v13, v16;
    uint32_t v4, v6, v9, v12, v15;
    uint8_t v8, v11, v14, v17, v18;

    v1 = *(uint32_u *)&g_149e6ffc8;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)(g_149e6fec8 + v2);
            v4 = *(uint32_u *)v3;
            if (v4 == a1) {
                *(uint64_u *)a2 = v3;
                break;
            }
            v5 = *(uint64_u *)&g_149e6fc60 + (uint64_t)v4 * 576;
            v6 = *(uint32_u *)(v5 + 40);
            if (v6 != 0) {
                v7 = sub_140e5fb90(v6);
                v8 = (uint32_t)v7 == a1;
                if ((((uint32_t)v7 != -1) & v8) != 0) {
                    v3 = (v7 & 0xffffffffffffff00) | v8;
                    break;
                }
            }
            v9 = *(uint32_u *)(v5 + 44);
            if (v9 != 0) {
                v10 = sub_140e5fb90(v9);
                v11 = (uint32_t)v10 == a1;
                if ((((uint32_t)v10 != -1) & v11) != 0) {
                    v3 = (v10 & 0xffffffffffffff00) | v11;
                    break;
                }
            }
            v12 = *(uint32_u *)(v5 + 48);
            if (v12 != 0) {
                v13 = sub_140e5fb90(v12);
                v14 = (uint32_t)v13 == a1;
                if ((((uint32_t)v13 != -1) & v14) != 0) {
                    v3 = (v13 & 0xffffffffffffff00) | v14;
                    break;
                }
            }
            v15 = *(uint32_u *)(v5 + 52);
            if (v15 != 0) {
                v16 = sub_140e5fb90(v15);
                v17 = (uint32_t)v16 == a1;
                if ((((uint32_t)v16 != -1) & v17) != 0) {
                    v3 = (v16 & 0xffffffffffffff00) | v17;
                    break;
                }
            }
            v2 = v2 + 8;
            if ((uint64_t)((int64_t)v1 << 3) == v2) {
                return 0;
            }
        }
        v18 = 1;
    } else {
        v18 = 0;
    }
    return v18;
}
