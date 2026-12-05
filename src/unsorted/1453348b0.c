#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453348b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"

int8_t sub_1453348b0(uint32_t a1, void *a2, struct s_1453348b0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    struct s_1453348b0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            if (v2 == NULL || v2->f0x8_32 != a3->f0x4_32) goto continue_b4;
            v3 = VCALL(v2, 9)(v2, a4, a3, 1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        continue_b4:
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                return 0;
            }
        }
    }
    return 0;
}
