#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209f650.h"
#include "unsorted/140003340.h"
#include "unsorted/1419170b0.h"
#include "unsorted/141917170.h"
#include "unsorted/144dac8f0.h"

struct class_146558a20 *class_146558a20::ctor(struct s_140003340_34 *a2)
{
    this->vt = ((struct class_146558a20_vtbl *)((void *)&g_146558a20));
    this->f0x188_32 = a2->f0x10_32;
    sub_144dac8f0(((char *)((void *)this)) + 8, a2, 256);
    sub_144dac8f0(((char *)((void *)this)) + 264, ((char *)((void *)a2)) + 8, 128);
    sub_144dac8f0(((char *)((void *)this)) + 396, ((char *)((void *)a2)) + 24, 128);
    sub_144dac8f0(((char *)((void *)this)) + 524, ((char *)((void *)a2)) + 32, 128);
    return this;
}
