#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f61780.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/140ce9380.h"
#include "unsorted/140ddc6b0.h"
#include "unsorted/144f61840.h"
#include "unsorted/144f618c0.h"

int32_t sub_144f61780(void)
{
    struct s_144f61780_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v14;
    uint64_t v3, v13;
    uint8_t v7;
    int32_t v8;
    void *v10, *v12;

    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = v1->f0xc_32;
    v3 = sub_140ce9390();
    v4 = *(uint32_u *)&g_14875e52c;
    v5 = *(uint32_u *)&g_14875e528;
    v6 = *(uint32_u *)&g_14875e54c;
    if (v6 >= v2) {
        v7 = *(uint8_t *)&g_14928e5f0;
        *(uint8_t *)&g_14928e5f0 = 0;
        return (uint64_t)v7;
    }
    v8 = (uint8_t)v3 != 0 ? v4 : v5;
    v9 = v6;
    for (;;) {
        if (v8 < 2) break;
        v10 = (void *)v1->f0x0_64;
        v11 = v9 & 0x1ffff;
        if (((v10 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v3 = v11;
        } else {
            v12 = v10 + v11 * v1->f0x8_32;
            v13 = sub_144f618c0(v12, 0);
            v3 = sub_144f61840(v12, (uint32_t)v13, 0, 1);
        }
        v14 = v9 + 1;
        if (v2 == v14) {
            v7 = *(uint8_t *)&g_14928e5f0;
            *(uint8_t *)&g_14928e5f0 = 0;
            return (uint64_t)v7;
        }
        v8 = v8 - 1;
        v9 = v14;
    }
    *(uint32_u *)&g_14875e54c = v9;
    return v3;
}
