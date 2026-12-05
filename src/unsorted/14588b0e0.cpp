#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588b0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/14379c150.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14580bc40.h"
#include "unsorted/140a21470.h"

void class_14650b290::vf10()
{
    sub_14588b0f0(this); return;
}

void sub_14588b0f0(struct class_14650b290 *a1)
{
    uint8_t local_30[17];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_30[8] = 1;
    *(uint8_t *)&local_30[16] = 0;
    *(ptr_u *)local_30 = (void *)&g_14650b290;
    sub_14588b160(((struct class_14650b290 *)(local_30)));
    ((struct class_14650a740 *)(local_30))->sub_14580bce0(((struct class_14650a740 *)(a1)));
    return;
}

void sub_14588b160(struct class_14650b290 *a1)
{
    sub_1411b37f0(sub_14588b180(a1), a1); return;
}

struct class_14659e650 *sub_14588b180(struct class_14650b290 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe038));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}
