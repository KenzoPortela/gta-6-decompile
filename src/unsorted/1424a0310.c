#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0310.h"
#include "unsorted/140001000.h"
#include "unsorted/14100d2b0.h"
#include "unsorted/1452e25d0.h"

void sub_1424a0310(uint64_t a1, struct s_1424a0310_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_1452e2b10_0 *v5;

    v1 = a2->f0x8c_32;
    if (v1 == 0) {
        a2->f0x88_64 = 32;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a2 + v2;
        v4 = v3 + 152;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)(v3 + 144));
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 16;
    } while ((uint64_t)v1 << 4 != v2);
    a2->f0x88_64 = 32;
    return;
}
