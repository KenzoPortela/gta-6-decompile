#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429eab40.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/140445650.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141310470.h"
#include "unsorted/14181afe0.h"

void class_14630a000::vf5()
{
    struct s_1429eab40_32 *v1;

    v1 = (struct s_1429eab40_32 *)sub_140445650(((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    if (v1 != NULL) {
        sub_141310470(v1);
        if ((uint8_t)sub_140be9fe0(*(uint32_u *)(v1->f0x50_64 + 360)) != 0 && v1->f0xc8_8 == 0) {
            sub_140bea100(v1); return;
        }
    }
    return;
}
