#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6940.h"
#include "unsorted/14052fa30.h"
#include "unsorted/142ba6a10.h"
#include "unsorted/1448aa100.h"

uint64_t sub_142ba6940(struct s_142ba6940_0 *a1, struct s_142ba6940_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v7, v11;
    uint8_t v4, v8, v9, v13;
    void *v6, *v10;
    bool v12;

    v1 = a1->f0x0_64;
    v2 = a2->f0x48_32;
    v3 = *(uint32_u *)v1;
    v4 = v2 == 0;
    if (((v3 == 0) | v4) != 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = a2->f0x40_64;
    v6 = (void *)(v5 + ((uint64_t)((v2 - 1) & v3) << 2));
    v7 = *(uint32_u *)v6;
    v8 = v7 == 0;
    v9 = v8;
    if (((v7 == v3) | v8) == 0) {
        do {
            v10 = v6 + 4;
            v6 = (void *)((uint64_t)v10 == v5 + ((uint64_t)v2 << 2) ? v5 : (uint64_t)v10);
            v11 = *(uint32_u *)v6;
            v12 = v11 == 0;
            v9 = v12;
        } while (!v12 && v11 != v3);
    }
    if (v9 == 0) {
        v13 = *(uint8_t *)(a2->f0x38_64 + 210);
        if (v13 != (uint32_t)*(int8_t *)a1->f0x8_64) {
            v5 = v13;
        } else {
            v5 = sub_142ba6a10(a2->f0x100_32, v3);
            if (v5 != 0) {
                return sub_1448b4210((void *)a2 + 64, v5, v3, *(uint64_u *)a1->f0x10_64);
            }
        }
    }
    return v5;
}
