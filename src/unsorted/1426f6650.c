#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f6650.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"

int32_t sub_1426f6650(struct s_1426f6650_0 *a1, struct s_1426f6650_1 *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 68) {
        v1 = 2;
    } else {
        a2->f0x40_32 = a1->f0xe0_32;
        v2 = *(v256_u *)((void *)a1 + 160);
        *(v256_u *)((void *)a2 + 32) = *(v256_u *)((void *)a1 + 192);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
