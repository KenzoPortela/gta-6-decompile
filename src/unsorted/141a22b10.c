#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a22b10.h"
#include "unsorted/140003730.h"

int8_t sub_141a22b10(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141a22b10_32 *v2;
    bool v3;
    uint8_t v4;

    if (a2 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + v1);
            v3 = (v2->f0x18_32 & a3) != 0;
            v4 = v3;
            if (v3) {
                return v4;
            }
            if (((uint64_t)a2 << 3) - 8 == v1) {
                return v4;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}
