#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cded0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401e6ac0.h"

int8_t sub_1451cded0(uint32_t a1, struct s_1451cded0_1 *a2, struct class_14647ba30 *a3)
{
    uint64_t rax;
    struct s_1451cded0_1 *v1;
    uint32_t v2, v4, v5;
    bool v3, v6;
    uint64_t v7, v8;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    if (a1 == 0) {
        return 0;
    }
    v1 = a2;
    do {
        v2 = v1->f0x10_32;
        v3 = v2 == 0;
        v1->f0x10_32 = v3 ? 1 : v2;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                *(uint32_u *)&local_8[4] = 0;
                for (;;) {
                    if (*(uint32_u *)&local_8[4] >= v4) break;
                    *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
                }
                v5 = v1->f0x10_32;
                v6 = v5 == 0;
                v1->f0x10_32 = v6 ? 1 : v5;
                if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
            }
        }
        v7 = (uint64_t)v1->f0x4_32 - 1;
        for (;;) {
            if ((int32_t)v7 < 0) break;
            v8 = v7 - 1;
            if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)((uint32_t)v7 & 0x7fffffff) << 3)) == (uint64_t)a3) {
                return 1;
            }
            v7 = v8;
        }
        v1->f0x10_32 = 0;
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != (uint64_t)a2 + (uint64_t)a1 * 24);
    return 0;
}
