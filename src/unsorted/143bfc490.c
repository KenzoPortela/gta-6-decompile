#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfc490.h"

void *sub_143bfc490(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143bfc490_32 *v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0xb8_32 == a3) {
            v3 = (void *)v2->f0xf8_64;
            break;
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}
