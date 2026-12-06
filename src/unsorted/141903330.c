#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141903330.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/1418eaf60.h"

void sub_141903330(void *a1, struct s_141903330_1 *a2)
{
    if ((a2->f0x38_8 & 0x12) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
            sub_1418eb160(a1 + 56, a2); return;
        }
    }
    return;
}
