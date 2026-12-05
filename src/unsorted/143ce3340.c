#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3340.h"
#include "unsorted/144e74ba0.h"

void sub_143ce3340(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_144e761d0() + 1015;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xdf) | (a1 << 5);
    return;
}
