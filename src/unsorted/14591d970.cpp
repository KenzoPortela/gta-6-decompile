#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591d970.h"
#include "unsorted/140301390.h"
#include "unsorted/14042de80.h"
#include "unsorted/1407cda80.h"
#include "unsorted/1414994d0.h"
#include "unsorted/141499cc0.h"
#include "unsorted/141897770.h"
#include "unsorted/143ebd2a0.h"

struct class_14655dbb0 *class_14655dbb0::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = ((struct class_14655dbb0_vtbl *)((void *)&g_14655d9a0));
    ((struct class_14655d9a0 *)(this))->sub_141897e30(128);
    this->vt = ((struct class_14655dbb0_vtbl *)((void *)&g_14655dbb0));
    sub_14591d9c0(((struct s_143ebe8d0_0 *)(((char *)((void *)this)) + 288)));
    sub_1407cdbb0(((struct s_140001830_35 *)(((char *)((void *)this)) + 0x2828)));
    return this;
}

struct s_14591d9c0_0 *sub_14591d9c0(struct s_14591d9c0_0 *a1)
{
    a1->f0x0_32 = 6;
    sub_141499cc0(((struct s_1403013f0_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x1fc8_64 = 0;
    ((struct class_14654bd40 *)((struct class_14654bd40 *)((uint64_t)a1 + 8144)))->ctor();
    a1->f0x25f8_64 = 0;
    a1->f0x2701_8 = a1->f0x2701_8 & 0xfe;
    a1->f0x1fa8_8 = 0;
    a1->f0x2600_8 = 0;
    return a1;
}
