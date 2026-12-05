#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210ab90.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141d131f0.h"
#include "unsorted/144ed0b20.h"

int32_t sub_14210ab90(struct s_14210ab90_0 *a1)
{
    uint32_t v1;
    struct s_14210ab90_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14210ab90_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v2->f0x1a8_32 : 0;
        }
    }
    return v1;
}
