#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96550.h"
#include "unsorted/140005030.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1450a1260.h"

float sub_143c96550(struct s_143c96550_0 *a1, struct s_143c96550_1 *a2, uint8_t a3)
{
    if (((uint8_t)sub_1450a1410(a1) | a3) != 0 || (a1->f0x173_8 & 0x20) != 0) {
        return atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    }
    return 0.0f;
}
