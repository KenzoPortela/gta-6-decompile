#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e61650.h"
#include "unsorted/14001cc30.h"

void *sub_142e61650(struct s_142e61650_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142e61650_32 *v2, *v6, *v12;
    uint64_t v3, v4, v5, v7, v10;
    void *v8, *v11, *v14, *v15;
    uint32_t v9, v13;

    v1 = a1->f0x58_16;
    if (a1->f0x48_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61650_32 *)a1->f0x50_64;
        v3 = 0;
        while (*(uint32_u *)((void *)v2 + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return NULL;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61650_32 *)a1->f0x50_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_142e61650_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != a2) {
            return NULL;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = (void *)v2 + (v10 << 4);
        v12 = v11 + 16;
        v13 = *(uint32_u *)v11;
        v4 = v13 >= a2 ? v10 : ~v10 + v4;
        v2 = v13 < a2 ? v12 : v2;
    } while ((int64_t)v4 > 0);
    v14 = (void *)v2->f0x8_64;
    if (v14 == NULL) {
        return NULL;
    }
    v15 = (uint8_t)VCALL(v14, 5)(v14, 0x3610ee6e, v4, v12)   == 0 ? v14 : NULL;
    return v15;
}
