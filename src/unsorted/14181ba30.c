#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181ba30.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14181ba70.h"

uint64_t sub_14181ba30(struct s_14181ba30_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a1->f0x238_32;
    v2 = (v1 & 0xfffffeff) | ((uint32_t)a2 << 8);
    a1->f0x238_32 = v2;
    v3 = a1->f0x221_8 >> 7;
    if ((uint8_t)((v1 >> 9) & 1) != (a2 | v3)) {
        return sub_14181ba70(a1);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
}
