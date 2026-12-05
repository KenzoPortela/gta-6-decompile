#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863470.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141a34140.h"
#include "unsorted/14379af70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14580bc40.h"
#include "unsorted/140a21470.h"

void class_14650b6c0::vf10()
{
    sub_145863480(this); return;
}

void sub_145863480(struct class_14650b6c0 *a1)
{
    uint8_t local_28[17];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_28[8] = 1;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_14650b6c0;
    sub_1458634f0(((struct class_14650b6c0 *)(local_28)));
    ((struct class_14650a740 *)(local_28))->sub_14580bce0(((struct class_14650a740 *)(a1)));
    return;
}

void sub_1458634f0(struct class_14650b6c0 *a1)
{
    sub_1411b37f0(sub_145863510(a1), a1); return;
}

struct class_14659e650 *sub_145863510(struct class_14650b6c0 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe468));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}
