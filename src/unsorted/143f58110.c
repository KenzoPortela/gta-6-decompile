#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f58110.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140148d10.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141902fd0.h"
#include "unsorted/141c86590.h"
#include "unsorted/143f58230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct s_141c86590_16 *sub_143f58110(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143f58110_32 *v1;
    struct s_141c86590_16 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8, v10, v11;
    struct s_143f58110_34 *v7, *v9;
    uint8_t local_58[5];
    uint8_t local_50[32];

    v1 = (struct s_143f58110_32 *)a5;
    *(uint32_u *)local_58 = a1;
    *(uint8_t *)&local_58[4] = a2;
    *(ptr_u *)local_50 = local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_143f58230;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_50, a4, 0);
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x0_64;
        v5 = 0;
        do {
            sub_141902fd0(*(uint64_u *)(v4 + v5), 1);
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    if (a3 != 0) {
        v6 = sub_1412ec1f0() + 232;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = v7->f0x60_64;
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
            }
            sub_144d9c130(v7);
        }
        v9 = (struct s_143f58110_34 *)sub_144f97130(104);
        if (v9 != NULL) {
            v10 = ((uint64_t)v9 + 15) & 0xfffffffffffffff0;
            if (v10 != 0) {
                *(uint32_u *)v10 = a1;
            }
            v9->f0x50_64 = (uint64_t)sub_143f58250;
            v9->f0x58_64 = (uint64_t)sub_1413b41f0;
            v9->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v6 = v9;
    }
    v11 = sub_1412ec1f0() + 217;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x40;
    return v2;
}
