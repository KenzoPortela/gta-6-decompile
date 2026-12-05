#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f63360.h"
#include "unsorted/141fe8ef0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/144d9a260.h"

int32_t sub_142f63360(uint8_t a1, uint64_t a2)
{
    uint16_t v1, v4;
    void *v2, *v7, *v9;
    uint64_t v3, v6, v8;
    uint32_t v5;

    v1 = *(uint16_u *)&g_147efccc8;
    if (a1 == 0) {
        if (v1 == 0) {
            return (uint64_t)v1;
        }
        v2 = *(ptr_u *)&g_147efccc0;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)(v2 + (v3 << 2)) == (uint32_t)a2) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                return (uint64_t)v1;
            }
        }
        v4 = v1 - 1;
        *(uint16_u *)&g_147efccc8 = v4;
        v5 = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
        *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2)) = v5;
        v6 = v5;
    } else {
        v7 = *(ptr_u *)&g_147efccc0;
        if (v1 != *(uint16_u *)&g_147efccd0) {
            v8 = v1;
            v9 = v7;
        } else {
            v9 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
            memcpy(v9, v7, (uint32_t)v1 << 2);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v8 = *(uint16_u *)&g_147efccc8;
            *(uint16_u *)&g_147efccd0 = v1 + 16;
            *(ptr_u *)&g_147efccc0 = v9;
            a2 = (uint32_t)a2;
        }
        v6 = (uint16_t)v8;
        *(uint16_u *)&g_147efccc8 = v8 + 1;
        *(uint32_u *)(v9 + (v6 << 2)) = a2;
    }
    return v6;
}
