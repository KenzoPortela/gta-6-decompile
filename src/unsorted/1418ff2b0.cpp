#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ff2b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140844220.h"
#include "unsorted/140a652c0.h"
#include "unsorted/140f15550.h"
#include "unsorted/1418ff340.h"
#include "unsorted/1419fbab0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1418ff2b0(struct s_1419fbcb0_0 *a1, struct s_1419fbed0_2 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1418ff2b0_32 *v1;
    uint32_t v2;
    uint8_t local_118[248];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (struct s_1418ff2b0_32 *)sub_1418ff340(a1, a2);
    if (v1 == NULL || (v1->f0x6168_8 & 2) == 0) {
        v2 = 0;
    } else {
        ((struct class_1461f6010 *)((struct class_1461f6010 *)local_118))->ctor_2(3, a2, 0, a3, a4);
        v2 = (uint32_t)sub_1419fbcb0(a1, ((struct s_1419fbcb0_1 *)(local_118)), 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v2;
}
