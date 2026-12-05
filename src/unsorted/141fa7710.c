#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa7710.h"
#include "unsorted/140001000.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409ad580.h"
#include "unsorted/144dd11e0.h"

uint64_t sub_141fa7710(struct s_141fa7710_0 *a1)
{
    struct s_141fa7710_32 *v1;

    if (a1->f0x30_8 == 4) {
        v1 = (struct s_141fa7710_32 *)sub_144dd11e0(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x307_8 & 8) != 0) {
            return sub_1409ad830(a1, 19);
        }
    }
    return 0;
}
