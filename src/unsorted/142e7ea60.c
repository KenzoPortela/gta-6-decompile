#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7ea60.h"
#include "unsorted/14210f750.h"
#include "unsorted/14296b940.h"
#include "unsorted/142e7e9b0.h"

void sub_142e7ea60(struct s_142e7ea60_0 *a1)
{
    if ((a1->f0x70_32 & 0x4004) != 4) {
        return;
    }
    a1->f0x70_32 = a1->f0x70_32 & 0xfffffffb;
    a1->f0x70_32 = a1->f0x70_32 & 0xffffdfff;
    sub_14210f750(sub_142e7e9b0(a1->f0x10_32)); return;
}
