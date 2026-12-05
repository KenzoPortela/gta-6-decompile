#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c0b10.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1426b9a80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14522f810.h"
#include "unsorted/145245780.h"
#include "unsorted/1453fb7b0.h"
#include "unsorted/145403e20.h"

int32_t class_14627d600::vf8()
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1426c0b10_32 *v3;
    struct s_1453fb7b0_0 *v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1426c0b10_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1453fb7b0_0 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_1453fb7b0(v4)));
        if (v5 != 0) {
            if (v5 == ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))))) {
                v2 = 0;
            }
        }
    }
    return v2;
}
