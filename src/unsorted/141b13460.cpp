#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b13460.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140176190.h"
#include "unsorted/1401761e0.h"
#include "unsorted/144d9dab0.h"

int32_t class_14654d200::vf5(uint32_t a2)
{
    struct s_141b13460_32 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_141b13460_32 *)sub_1401761e0(this, a2);
    if (v1 != NULL) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x80_8;
    } else {
        v2 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
