#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f30f10.h"
#include "unsorted/140070090.h"
#include "unsorted/143f0b660.h"
#include "unsorted/144f4b1d0.h"
#include "unsorted/1451c8cc0.h"
#include "unsorted/1455c89a0.h"

int8_t sub_143f30f10(struct s_143f30f10_0 *a1, uint16_t a2, uint8_t a3)
{
    if (a3 == 1) {
        sub_1451c8cc0(a1, *(uint16_u *)(a1->f0x3828_64 + (uint64_t)a2 * 20 + 2), 6);
    } else if (a3 == 0) {
        if ((uint8_t)sub_1455c89a0(a1->f0x3828_64, a2) != 0) {
            sub_143f0b660(a1, a2);
        }
    }
    return sub_144f4b420(a1, 0xffff, 0);
}
