#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a125c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/143a126b0.h"
#include "unsorted/145afb060.h"

void sub_143a125c0(uint32_t a1)
{
    uint64_t v1, v2, v5;
    void *v3, *v4, *v6, *v10, *v11;
    uint32_t v7, v8, v9, v12, v13, v14;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_14ab83ef0;
    local_44 = a1;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) != 0) {
        v3 = *(ptr_u *)&g_14ab83ed0;
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = 0;
        do {
            v6 = v4 + (v5 << 2);
            v7 = ctz32(*(uint32_u *)v6);
            if (v7 > 31) goto continue_143a1265f;
            v8 = v7;
            v9 = 0xffffffff;
            do {
                v10 = v3 + (uint64_t)(v8 | ((uint32_t)v5 << 5)) * 592;
                if (*(uint32_u *)(v10 + 272) != a1) goto continue_143a12649;
                v11 = v10 + 292;
                v12 = *(uint32_u *)v11;
                if (((uint8_t)v12 & 4) != 0) {
                    *(uint32_u *)v11 = v12 & 0xfffffffb;
                }
            continue_143a12649:
                v13 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
                v14 = ctz32(*(uint32_u *)v6 & v13);
                v8 = v14;
                v9 = v13;
            } while (v8 < 32);
        continue_143a1265f:
            v5 = v5 + 1;
        } while (v5 != ((v2 >> 5) & 0xffffffff));
    }
    local_40 = (uint64_t)&local_44;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_143a126b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_145afb060(local_38);
    return;
}
