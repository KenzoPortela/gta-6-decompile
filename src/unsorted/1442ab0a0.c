#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ab0a0.h"
#include "unsorted/140004380.h"
#include "unsorted/142037a20.h"
#include "unsorted/1422b2820.h"
#include "unsorted/14362fb20.h"
#include "unsorted/1442e6200.h"
#include "unsorted/144d9a260.h"

void sub_1442ab0a0(struct s_1442ab0a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v8, v9;
    uint64_t v2, v6, v10;
    void *v3, *v4, *v7;

    v1 = a1->f0xf4_32;
    if (v1 != a1->f0xf0_32) {
        v2 = v1;
    } else {
        sub_142037a20((void *)a1 + 240, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0xf4_32;
    }
    v3 = (void *)a1->f0xf8_64;
    a1->f0xf4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 104;
        *(ptr_u *)(v4 + 80) = (void *)sub_1442e6200;
        *(ptr_u *)(v4 + 88) = (void *)sub_1422b2820;
        *(ptr_u *)(v4 + 96) = (void *)sub_140004380;
    }
    v5 = a1->f0x104_32;
    if (v5 != a1->f0x100_32) {
        v6 = v5;
        v7 = (void *)a1->f0x108_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x104_32;
        if (v9 != 0) {
            memcpy(v7, a1->f0x108_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x108_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x108_64 = (uint64_t)v7;
        a1->f0x100_32 = v8;
        v6 = a1->f0x104_32;
    }
    a1->f0x104_32 = v6 + 1;
    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}
