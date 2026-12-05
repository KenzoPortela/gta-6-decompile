#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a638f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1404339b0.h"
#include "unsorted/1409df920.h"
#include "unsorted/141795170.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/141d9a190.h"
#include "unsorted/143169a00.h"
#include "unsorted/1431700e0.h"
#include "unsorted/1431ad220.h"
#include "unsorted/144079490.h"
#include "unsorted/1455db8cc.h"

void sub_145a638f0(void *a1)
{
    sub_145a63900(a1); return;
}

void sub_145a63900(void *a1)
{
    uint64_t v1;
    uint8_t local_30[32];

    if (*(uint16_u *)&g_149099ae8 != 0) {
        sub_1431ae4f0();
    }
    ((struct class_14667d140 *)((struct class_14667d140 *)local_30))->ctor();
    *(uint8_t *)&local_30[19] = *(uint8_t *)&local_30[19] | 0x80;
    sub_145a63990(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1);
    *(ptr_u *)local_30 = (void *)&g_14667d140;
    v1 = *(uint64_u *)&local_30[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v1;
    return;
}

void sub_145a63990(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, ((void *)("meta")), sub_145a639d0(), ((uint64_t)(&g_149099ad8)));
    return;
}

struct class_14659e650 *sub_145a639d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abff58));
}
