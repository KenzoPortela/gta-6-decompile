#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3ac00.h"
#include "unsorted/140354d70.h"

int8_t sub_141c3ac00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141c3ac00_32 *v2;
    bool v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            v3 = v2->f0x1e0_32 == a3;
            v4 = v3;
            if (v3) {
                return v4;
            }
            if (((uint64_t)a1 << 3) - 8 == v1) {
                return v4;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}
