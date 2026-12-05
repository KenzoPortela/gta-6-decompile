#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd7700.h"
#include "unsorted/1409d2a30.h"
#include "unsorted/144dee9d0.h"

int8_t sub_141fd7700(struct s_141fd7700_0 *a1)
{
    uint8_t v1;

    a1->f0x20_32 = 0;
    a1->f0x62_8 = 0;
    v1 = (uint8_t)sub_144def740(a1->f0x10_32, 8) << 5;
    a1->f0x63_8 = (a1->f0x63_8 & 0xd7) | v1;
    return v1;
}
