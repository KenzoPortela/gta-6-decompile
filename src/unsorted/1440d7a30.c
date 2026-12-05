#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7a30.h"
#include "unsorted/140055660.h"
#include "unsorted/1452d02f0.h"

int8_t sub_1440d7a30(struct s_1440d7a30_0 *a1)
{
    uint32_t v1, v5, v8;
    void *v2, *v4, *v6, *v9;
    uint64_t v3, v10;
    struct s_1440d7a30_32 *v7;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = (void *)sub_1452d02f0(*(uint64_u *)(v2 + v3));
            if ((uint8_t)(uint64_t)v4 == 0) {
                return 1;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x40_64;
    v4 = v6;
    do {
        v7 = *(ptr_u *)v4;
        v8 = v7->f0xf4_32;
        if (v8 == 0) goto continue_1440d7aa7;
        v9 = (void *)v7->f0xf8_64;
        v10 = 0;
        do {
            if ((*(uint8_t *)(v9 + v10 + 68) & 2) == 0) {
                return 1;
            }
            v10 = v10 + 80;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
    continue_1440d7aa7:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return 0;
}
