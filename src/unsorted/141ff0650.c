#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff0650.h"
#include "unsorted/140001000.h"
#include "unsorted/1404c8310.h"
#include "unsorted/140754e20.h"
#include "unsorted/140754e70.h"
#include "unsorted/140754ea0.h"
#include "unsorted/14088add0.h"
#include "unsorted/14191d850.h"
#include "unsorted/141fc7af0.h"
#include "unsorted/142b808e0.h"
#include "unsorted/143032d40.h"
#include "unsorted/143bb59c0.h"

void sub_141ff0650(struct s_140754ea0_0 *a1, uint16_t a2, struct s_141ff0650_2 *a3)
{
    uint128_t v1;

    if ((uint8_t)sub_140754e70(a1) == 0 && a3->f0x30_8 == 3 && (a2 >> 9) & 1) {
        if (as_f32((uint32_t)sub_1404c8310(a3)) > 0.0f) {
            sub_141fc7af0(a3, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(a3,   &v1);
            sub_14191d9b0(a3, v1);
            sub_142b84670(a3);
            sub_143bb59c0(a3);
            sub_14303d680(a3); return;
        }
    }
    return;
}
