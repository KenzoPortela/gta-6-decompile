#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437fe340.h"
#include "unsorted/140001000.h"

void sub_1437fe340(struct s_1437fe340_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x52c_8;
    a1->f0x52c_8 = ((rax & 0xffffffffffffff00) | v1) + 1;
    if (v1 == 0) {
        a1->f0x530_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    return;
}
