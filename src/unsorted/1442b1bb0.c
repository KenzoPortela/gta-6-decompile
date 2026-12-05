#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b1bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/141884160.h"
#include "unsorted/144f96a30.h"

int8_t class_1465d9030__vf4(uint64_t a1, struct s_1442b1bb0_1 *a2)
{
    struct s_1442b1bb0_32 *v1;
    struct s_1442b1bb0_33 *v2;
    struct s_1442b1bb0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_1442b1bb0_35 *v7;

    v1 = (struct s_1442b1bb0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b1bb0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442b1bb0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = VCALL(v7, 0)(v7, 0xb29ebe07);
            if ((uint8_t)v8 != 0) {
                if (*(uint32_u *)&g_14abbef40 > v7->f0x38_32) {
                    return 1;
                }
                return 0;
            }
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_1442b1bb0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
