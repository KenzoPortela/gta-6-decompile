#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556f840.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140151a80.h"
#include "unsorted/14087aa40.h"
#include "unsorted/144e341e0.h"

void sub_14556f840(struct class_1462e6510 *a1, uint8_t a2)
{
    struct s_14087aa40_0 *v1;

    a1->f0x103_8 = (a1->f0x103_8 & 0xfe) | a2;
    if (a2 != 0) {
        v1 = (struct s_14087aa40_0 *)sub_144e34260(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14087aa40(v1); return;
        }
    }
    return;
}
