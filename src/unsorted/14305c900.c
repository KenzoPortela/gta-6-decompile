#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305c900.h"
#include "unsorted/1402d6a30.h"

void sub_14305c900(struct s_14305c900_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0x2c_32;
            v3 = (void *)a1 + 48 + ((uint64_t)v2 << 4);
            a1->f0x2c_32 = v2 + 1;
            sub_1402d8ce0(v3);
            sub_1402d8d00(v3, *(uint32_u *)((void *)a1 + (v1 << 2) + 8), a1->f0xb0_32, 0, 0xffff);
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    return;
}
