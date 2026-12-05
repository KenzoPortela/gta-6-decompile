#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221ad60.h"
#include "unsorted/140008ce0.h"
#include "unsorted/14005a070.h"
#include "unsorted/140515970.h"
#include "unsorted/141d14170.h"
#include "unsorted/141f67770.h"
#include "unsorted/145c8fae0.h"

struct class_146187fe0 *class_146187fe0::ctor_2(uint64_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_146187fe0_vtbl *)((void *)&g_146187fe0));
    this->f0x125c_8 = 0;
    this->f0x1268_64 = 127;
    this->f0x1260_64 = 0xffffffff00000000;
    this->f0x1270_32 = 0;
    this->f0x127c_32 = 1000;
    this->f0x125d_8 = this->f0x125d_8 | 2;
    sub_141f67770(this, sub_145c8fae0(a2), a2);
    return this;
}
