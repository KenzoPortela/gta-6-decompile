#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143610390.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140651480.h"
#include "unsorted/143610190.h"
#include "unsorted/144db7a60.h"
#include "unsorted/14501c6b0.h"

uint64_t class_1464771e0::vf4()
{
    struct s_143610390_32 *v1;
    uint64_t v2;

    v1 = (struct s_143610390_32 *)sub_144db7a60(this->f0x10_64);
    if (v1 != NULL) {
        v2 = sub_14501ce60(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_143610390_32 *)v2;
        } else {
            v1 = (struct s_143610390_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x2001d, 0, 1, 5);
        }
    }
    return (uint64_t)v1;
}
