#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd8a70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/142df0140.h"
#include "unsorted/144efb2c0.h"

void sub_141fd8a70(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142df0300_0 *v1;

    v1 = (struct s_142df0300_0 *)sub_144efb2c0(a2);
    if (v1 != NULL) {
        sub_142df0300(v1, a1 & 0xfffffffffffffff0, a3); return;
    }
    return;
}
