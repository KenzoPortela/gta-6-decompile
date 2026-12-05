#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d72ec0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/141a289f0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/14594d660.h"

struct class_14649e400 *class_14649e400::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xa549d9fc, a2, a3);
    this->vt = ((struct class_14649e400_vtbl *)((void *)&g_14649e400));
    this->f0x980_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2440)), 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 2464)));
    this->f0x9e0_32 = 0x1ffff;
    return this;
}
