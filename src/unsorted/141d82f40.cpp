#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d82f40.h"
#include "unsorted/140008d40.h"
#include "unsorted/140008d70.h"
#include "unsorted/141bd6e40.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e65220.h"
#include "unsorted/144e774f0.h"
#include "unsorted/1452f3810.h"
#include "unsorted/145ca75b0.h"

struct class_146560398 *class_146560398::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146560398_vtbl *)((void *)&g_1466807f0));
    sub_144e65220(((char *)((void *)this)) + 24);
    this->vt = ((struct class_146560398_vtbl *)((void *)&g_146560398));
    sub_145ca7ac0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    if (this->f0x28_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_141bd6e40(((void *)(this->f0x20_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x28_16);
    }
    sub_145ca7ac0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)), ((void *)(*(uint64_u *)a2)));
    sub_1452f3810(((char *)((void *)this)) + 80);
    sub_144e774f0(((char *)((void *)this)) + 88);
    return this;
}
