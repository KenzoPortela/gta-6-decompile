#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412822f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140e5b240.h"
#include "unsorted/141282370.h"
#include "unsorted/141282a20.h"
#include "unsorted/145311e60.h"

void sub_1412822f0(struct s_1412822f0_0 *a1, struct s_140e5ba30_1 *a2, uint32_t a3)
{
    struct s_1412822f0_32 *v1;
    int16_t v2;
    uint16_t v3;

    v1 = (struct s_1412822f0_32 *)sub_140e5ba30(a1, a2, a3, 0);
    v2 = a1->f0x2d4_16;
    if (v2 > -1) {
        if ((uint8_t)sub_145311e60((void *)a1 + 2064) != 0) {
            return;
        }
        sub_141282a20(a1, 0xffffffff, 0xffffffff);
        v3 = a1->f0x2d4_16;
    } else {
        v3 = v2;
    }
    if (v3 != 0xffff) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x58_32 = 0x3f800000;
    }
    sub_141282370(a1); return;
}
