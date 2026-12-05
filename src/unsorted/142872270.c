#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142872270.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/141248370.h"
#include "unsorted/14129d230.h"
#include "unsorted/141401460.h"
#include "unsorted/1428049d0.h"
#include "unsorted/14282fb90.h"
#include "unsorted/145a0ddf0.h"

void sub_142872270(struct s_142872270_0 *a1)
{
    struct s_142872270_32 *v1;
    struct s_1402837d0_0 *v2;

    v1 = (struct s_142872270_32 *)sub_141248370(a1->f0x0_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402837d0_0 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, a1->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0xc_f32 >= 0.0f) {
        sub_14282fc90(v2, __noarg, a1->f0x14_32, a1->f0x10_32); return;
    }
    if ((uint8_t)sub_14129d230(v2) != 0) {
        sub_142808270(v2, a1->f0xc_32); return;
    }
    return;
}
