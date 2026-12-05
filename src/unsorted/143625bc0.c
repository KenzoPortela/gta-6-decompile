#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143625bc0.h"
#include "unsorted/140018d40.h"
#include "unsorted/144e29610.h"
#include "unsorted/144eb7570.h"

void sub_143625bc0(struct s_143625bc0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = a1->f0x10_32;
        local_c = 0;
        v2 = (void *)a1 + v1 * 48 + 24;
        if ((uint8_t)sub_144e29610(v2, 0x2144cfb1, &local_c) != 0 && local_c == 0x86b66eb6) {
            sub_144eb7570(v2, 0x2144cfb1, 5);
        }
    }
    return;
}
