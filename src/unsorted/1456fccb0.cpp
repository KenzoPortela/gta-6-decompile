#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fccb0.h"
#include "unsorted/140301390.h"
#include "unsorted/14042de80.h"
#include "unsorted/140cad2f0.h"
#include "unsorted/141897770.h"

struct class_146547140 *class_146547140::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = (void *)&g_14655d9a0;
    ((struct class_14655d9a0 *)(this))->sub_141897e30(128);
    this->vt = (void *)&g_146547140;
    sub_140cad2f0((void *)this + 288);
    *(uint64_u *)((void *)this + 2416) = 0xffffffff00000000;
    *(uint64_u *)((void *)this + 2424) = 0;
    return this;
}
