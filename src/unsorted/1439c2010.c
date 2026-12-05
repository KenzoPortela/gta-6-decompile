#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c2010.h"
#include "unsorted/1439c1d80.h"

int32_t sub_1439c2010(struct s_1439c2010_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x588_8;
    if ((v1 & 0x20) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = v1 | 0x20;
        a1->f0x588_8 = v3;
        v2 = sub_1439c1d80(v3);
        a1->f0xd0_32 = v2;
        a1->f0xd4_32 = 0xffffffff;
    }
    return v2;
}
