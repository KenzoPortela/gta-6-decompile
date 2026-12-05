#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145858300.h"
#include "unsorted/1404719e0.h"
#include "unsorted/1413db550.h"
#include "unsorted/141897770.h"
#include "unsorted/141d40070.h"
#include "unsorted/145798700.h"
#include "unsorted/1458583a0.h"
#include "unsorted/1458583c0.h"

struct class_146647100 *class_146647100::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647100_vtbl *)((void *)&g_146647100));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_1458583a0(((struct s_141728790_0 *)(((char *)((void *)this)) + 48)));
    sub_1458583c0(((struct s_1458583c0_0 *)(((char *)((void *)this)) + 80)));
    this->f0xf0_32 = 0;
    this->f0xf4_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 0;
    this->f0x128_64 = (uint64_t)&g_14671a010;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x13c_8 = 1;
    this->f0x140_64 = 0x3c75c28f;
    this->f0x148_32 = 0;
    return this;
}
