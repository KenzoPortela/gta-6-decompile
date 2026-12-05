#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7c80.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141cd3630.h"
#include "unsorted/1430bdd00.h"
#include "unsorted/1458232e0.h"

struct class_1463ca700 *class_1463ca700::ctor()
{
    void *v1;
    uint8_t local_19;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 560;
    this->vt = ((struct class_1463ca700_vtbl *)((void *)&g_1463ca700));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)v1))->ctor();
    local_19 = 1;
    sub_1458233c0(((struct s_1430c5030_0 *)(((char *)((void *)this)) + 656)), v1, &local_19);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x121;
    if ((*(uint8_t *)&g_14a955034 & 2) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x200000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
