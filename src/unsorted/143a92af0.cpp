#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92af0.h"
#include "unsorted/140001000.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38df0.h"
#include "unsorted/143a94d10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452e25d0.h"

void sub_143a92af0(void)
{
    struct s_1452e2b10_0 *v1;

    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f460))->vf2();
    *(uint8_t *)&g_14924f630 = *(uint8_t *)&g_14924f630 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924f638)), 0);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14924f640));
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_14924f638);
    }
    *(uint64_u *)&g_14924f640 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f460))->dtor(); return;
}
