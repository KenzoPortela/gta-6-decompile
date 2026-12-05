#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555f420.h"
#include "unsorted/140006170.h"

int32_t sub_14555f420(void *a1, int32_t a2)
{
    uint64_t rdi;
    int64_t v1, v2, v5;
    struct s_14555f420_32 *v3;
    uint64_t v4;

    if (a2 < 1) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = sub_140006170(v3->f0x94_32);
    for (;;) {
        if ((uint8_t)v4 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        v3 = (struct s_14555f420_32 *)v3->f0x199e0_64;
        if (v3 != NULL) goto continue_b12;
        v5 = (int32_t)v2;
        do {
            v2 = v5 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = *(ptr_u *)(a1 + (v5 << 3) + 8);
            v5 = v2;
        } while (v3 == NULL);
    continue_b12:
        v4 = sub_140006170(v3->f0x94_32);
    }
}
