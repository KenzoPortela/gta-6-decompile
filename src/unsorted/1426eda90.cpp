#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426eda90.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e32e0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/14253df80.h"

int8_t class_1462184c0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0xd0_32 - 435;
    if (v1 > 8) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if (((uint32_t)259 >> (v1 & 0x1f)) & 1) {
        return 1;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}
