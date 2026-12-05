#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b67300.h"
#include "unsorted/141a8ca60.h"
#include "unsorted/14581ec50.h"
#include "unsorted/145cee360.h"

void sub_142b67300(struct s_142b67300_0 *a1, void *a2)
{
    if ((uint8_t)sub_14581ec50(a1->f0x90_32, a1->f0x94_8, a2) != 0) {
        sub_145cee360(a1);
        a1->f0x10_8 = 0;
    }
    if ((uint8_t)sub_14581ec50(a1->f0x150_32, a1->f0x154_8, a2) == 0) {
        return;
    }
    sub_141a8ca60(a1, 0, ((uint64_t)a2 & 0xffffffffffffff00) | 1); return;
}
