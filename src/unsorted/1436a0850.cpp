#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a0850.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140100f40.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140b1b050.h"
#include "unsorted/141a289f0.h"
#include "unsorted/14369a1d0.h"
#include "unsorted/145072400.h"

struct class_1464e50d0 *class_1464e50d0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    uint8_t local_1c[3];

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xa87d41c1, a2, a3);
    this->vt = ((struct class_1464e50d0_vtbl *)((void *)&g_1464e50d0));
    this->f0x980_8 = 0;
    this->f0x982_32 = 0;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_1c)), 0xf2b5002a);
    this->f0x984_8 = *(uint8_t *)&local_1c[2];
    this->f0x982_16 = *(uint16_u *)local_1c;
    this->f0x985_8 = 0;
    return this;
}
