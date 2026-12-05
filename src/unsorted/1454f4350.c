#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f4350.h"
#include "unsorted/140055660.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/145042d30.h"

void sub_1454f4350(struct s_1454f4350_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3, v8, v9, v10;
    struct s_1454f4350_32 *v7;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            sub_1450436f0(*(uint64_u *)(v2 + v3), a2);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x40_64;
    v6 = v5;
    do {
        v7 = *(ptr_u *)v6;
        if (v7->f0xf4_32 == 0) goto continue_1454f43d7;
        v8 = 0;
        v9 = 68;
        do {
            v8 = v8 + 1;
            v10 = v7->f0xf8_64 + v9;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfd) | (a2 << 1);
            v9 = v9 + 80;
        } while (v8 < v7->f0xf4_32);
    continue_1454f43d7:
        v6 = v6 + 8;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    return;
}
