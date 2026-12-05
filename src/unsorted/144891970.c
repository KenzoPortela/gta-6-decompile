#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144891970.h"
#include "unsorted/140001000.h"
#include "unsorted/140661a20.h"
#include "unsorted/1437e1730.h"
#include "unsorted/1437e1880.h"
#include "unsorted/144eae470.h"

void sub_144891970(uint32_t a1, uint32_t a2)
{
    struct s_144891970_32 *v1;
    struct s_1437e1880_0 *v2;

    v1 = (struct s_144891970_32 *)sub_144eae890(a1);
    if (v1 != NULL) {
        v2 = (struct s_1437e1880_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1406685c0(a2, 0, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
