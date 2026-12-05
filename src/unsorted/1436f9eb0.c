#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436f9eb0.h"

int8_t sub_1436f9eb0(struct s_1436f9eb0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1;

    a1->f0x988_64 = a2;
    a1->f0x990_64 = a3;
    v1 = (a1->f0x9ad_8 & 0xfe) | a4;
    a1->f0x9ad_8 = v1;
    return v1;
}
