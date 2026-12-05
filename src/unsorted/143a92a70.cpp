#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92a70.h"
#include "unsorted/140001000.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38df0.h"
#include "unsorted/143a94d10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452e25d0.h"

void sub_143a92a70(void)
{
    struct s_143a92a70_32 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;

    v1 = (struct s_143a92a70_32 *)&g_14924f260;
    v2 = 0xffffffffffffe100;
    do {
        ((struct class_1465283b0 *)((struct class_1465283b0 *)v1))->vf2();
        v1->f0x1d0_8 = v1->f0x1d0_8 & 0xfe;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v1)) + 472)), 0);
        v3 = (struct s_1452e2b10_0 *)v1->f0x1e0_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x1d8_16);
        }
        v1->f0x1e0_64 = 0;
        ((struct class_1465283b0 *)((struct class_1465283b0 *)v1))->dtor();
        v1 = ((struct s_143a92a70_32 *)(((char *)((void *)v1)) - 496));
        v2 = v2 + 496;
    } while (v2 != 0);
    return;
}
