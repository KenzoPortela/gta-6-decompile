#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cde9c0.h"
#include "unsorted/1408065c0.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

void sub_143cde9c0(uint32_t a1, uint8_t a2)
{
    struct s_143cde9c0_32 *v1;

    v1 = (struct s_143cde9c0_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x38e933fa)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x913fbc61)   != 0) {
            v1->f0x4a4_8 = a2;
        }
    } else {
        v1->f0x358_8 = (v1->f0x358_8 & 0xf7) | (a2 << 3);
    }
    return;
}
