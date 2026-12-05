#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143810af0.h"
#include "unsorted/140001000.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fb1a90.h"
#include "unsorted/1457c1680.h"

uint64_t sub_143810af0(uint16_t a1, struct s_143810af0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == NULL;
    if (((a1 == 0xffff) | v1) == 0) {
        v2 = sub_144fb1a90(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), a1);
        return sub_1457c16e0(a2, (uint32_t)v2);
    }
    return (rax & 0xffffffffffffff00) | v1;
}
