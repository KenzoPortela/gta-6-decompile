#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a12360.h"
#include "unsorted/140004380.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/143a12490.h"
#include "unsorted/145afb060.h"

void sub_143a12360(uint32_t a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v8, *v10, *v11;
    uint32_t v6, v7, v9, v12, v13, v14, v15;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = *(uint64_u *)&g_14ab83ef0;
    local_64 = a1;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) != 0) {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = 0;
        do {
            v5 = v4 << 2;
            v6 = ctz32(*(uint32_u *)(v3 + v5));
            if (v6 > 31) goto continue_b9;
            v7 = v6;
            v8 = *(ptr_u *)&g_14ab83ed0;
            v9 = 0xffffffff;
            do {
                v10 = v8 + (uint64_t)(v7 | ((uint32_t)v4 << 5)) * 592;
                if (*(uint32_u *)(v10 + 272) != a1) goto continue_b8;
                v11 = v10 + 292;
                v12 = *(uint32_u *)v11;
                if (((uint8_t)v12 & 4) == 0) goto continue_b8;
                v13 = v12 & 0xfffffffb;
                *(uint32_u *)v11 = v13;
                if (((uint8_t)v12 & 1) != 0) {
                    *(uint32_u *)v11 = v13 | 0x300000;
                    sub_1410ce880(v10);
                    v3 = *(ptr_u *)&g_14ab83ed8;
                    v8 = *(ptr_u *)&g_14ab83ed0;
                }
            continue_b8:
                v14 = v9 & ~((uint32_t)1 << (v7 & 0x1f));
                v15 = ctz32(*(uint32_u *)(v3 + v5) & v14);
                v7 = v15;
                v9 = v14;
            } while (v7 < 32);
        continue_b9:
            v4 = v4 + 1;
        } while (v4 != ((v2 >> 5) & 0xffffffff));
    }
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)&g_14ab83ed0;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_143a12490;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_145afb060(local_50);
    return;
}
