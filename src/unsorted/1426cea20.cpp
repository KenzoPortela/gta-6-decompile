#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cea20.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e32e0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/1426b8920.h"

int8_t class_1462837e0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x40_32;
    if ((v1 & 0xfffffffe) == 140) {
        return 1;
    }
    if (v1 != 9) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if ((int32_t)a3->f0xd0_32 > 132) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}
