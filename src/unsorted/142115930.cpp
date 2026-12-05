#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142115930.h"
#include "unsorted/1400091b0.h"
#include "unsorted/140298e70.h"
#include "unsorted/144f92480.h"
#include "unsorted/1451621a0.h"
#include "unsorted/1451e6a10.h"
#include "unsorted/14521d3d0.h"

struct class_14667ab40 *class_14667ab40::ctor(void *a2)
{
    void *v1;

    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(1, a2);
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_14667ab40_vtbl *)((void *)&g_14667ab40));
    sub_144f92480(((struct s_140075a70_38 *)(v1)));
    sub_14521d3d0(((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)), ((struct s_140075a70_38 *)(v1)), 0, 0, 1);
    sub_14521d3d0(((struct s_140034e90_1 *)(((char *)((void *)this)) + 168)), ((struct s_140075a70_38 *)(v1)), 0, 0, 1);
    this->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    this->f0x110_64 = 127;
    this->f0x118_64 = 127;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x12d_64 = 0;
    sub_1451e6af0(this);
    this->f0x134_8 = this->f0x134_8 & 0xfd;
    return this;
}
