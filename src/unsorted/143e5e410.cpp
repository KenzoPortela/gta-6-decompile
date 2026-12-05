#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5e410.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1400b0620.h"
#include "unsorted/140cdd060.h"
#include "unsorted/143e7e5b0.h"

int8_t sub_143e5e410(void)
{
    struct s_143e5e410_32 *v1;

    v1 = ((struct s_143e5e410_32 *)(*(ptr_u *)&g_14a02dfb8));
    ((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))->sub_140cdd0a0(((struct class_146186550 *)(v1)), v1->f0x7d4_32);
    v1->f0x810_64 = (uint64_t)sub_143e7e5b0;
    v1->f0x81c_16 = 4096;
    v1->f0x818_32 = 0;
    v1->f0x81c_8 = 5;
    v1->f0x818_16 = 1;
    sub_1400b0620(((struct s_1400b0620_0 *)(*(uint64_u *)&g_149975a40)), 0, 1, ((char *)((void *)v1)) + 2064);
    return 1;
}
