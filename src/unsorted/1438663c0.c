#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438663c0.h"
#include "unsorted/14205d740.h"
#include "unsorted/144e4f2e0.h"

int8_t sub_1438663c0(uint32_t a1)
{
    struct s_1438663c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1438663c0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xd8_64 != 0) & (v1->f0x121_8 >> 2);
    }
    return v2;
}
