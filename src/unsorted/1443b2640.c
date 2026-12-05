#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b2640.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"

int32_t sub_1443b2640(struct s_1443b2640_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    struct s_1443b2640_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 3;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = *(ptr_u *)((void *)a1 + v2 + 8);
        if (v4 == NULL) goto continue_b6;
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            return 3;
        }
        if (v5 == 5) {
            return 2;
        }
        v3 = v3 & (v5 == 4);
    continue_b6:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return ~v3 & 1;
}
