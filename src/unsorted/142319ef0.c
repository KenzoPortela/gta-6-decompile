#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142319ef0.h"
#include "unsorted/14031f700.h"
#include "unsorted/141f6aeb0.h"

void sub_142319ef0(void *a1, void *a2, uint16_t a3)
{
    uint8_t v1, v3;
    uint64_t v2;
    struct s_142319ef0_32 *v4;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(ptr_u *)(a2 + v2);
            if (v4 == NULL) goto continue_b9;
            if (v4->f0x10_32 != 4) {
                sub_141f6aeb0(v4);
            } else {
                sub_14031f700(v4);
            }
            if ((v3 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = v4->f0x10_32 == 0;
            }
        continue_b9:
            v2 = v2 + 8;
        } while ((uint32_t)a3 << 3 != v2);
        v1 = ~v3 & 1;
    }
    *(uint8_t *)a1 = v1;
    return;
}
