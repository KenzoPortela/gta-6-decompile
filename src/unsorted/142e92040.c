#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e92040.h"
#include "unsorted/140001000.h"
#include "unsorted/140341340.h"
#include "unsorted/141363dc0.h"
#include "unsorted/1417ddea0.h"

void sub_142e92040(struct s_142e92040_0 *a1, struct s_142e92040_1 *a2)
{
    uint64_t v1;

    sub_1417df0c0(a1);
    v1 = sub_141363dc0(a2->f0x9c_32);
    a1->f0x50_8 = (a1->f0x50_8 & 0xfe) | (uint8_t)v1;
    return;
}
