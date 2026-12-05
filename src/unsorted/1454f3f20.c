#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f3f20.h"
#include "unsorted/1410989d0.h"
#include "unsorted/14109a1c0.h"

int32_t sub_1454f3f20(void)
{
    uint32_t v1, v6, v8, v10;
    uint64_t v2, v7, v9;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_14788fbac;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_14788fbac = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_14788fbb0;
    v4 = v3;
    v2 = *(uint32_u *)&g_14788fbec;
    v5 = *(ptr_u *)&g_14788fbf0;
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint32_t)v2;
        if ((uint32_t)v2 != 0) {
            v8 = v6 & 0x3fffff;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v5 + v9) & 0x3fffff;
                if ((uint8_t)(v10 != 0x3fffff ? (uint32_t)((v8 == v10) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) != 0) goto continue_b8;
                v9 = v9 + 4;
            } while (v7 << 2 != v9);
        }
        if ((uint32_t)v2 == *(uint32_u *)&g_14788fbe8) {
            sub_14109a1c0(((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
            v2 = *(uint32_u *)&g_14788fbec;
            v5 = *(ptr_u *)&g_14788fbf0;
            v7 = v2;
        }
        *(uint32_u *)&g_14788fbec = (uint32_t)v2 + 1;
        *(uint32_u *)(v5 + (v7 << 2)) = v6;
        v2 = *(uint32_u *)&g_14788fbec;
        v5 = *(ptr_u *)&g_14788fbf0;
    continue_b8:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 2));
    *(uint32_u *)&g_14788fbac = 0;
    return v2;
}
