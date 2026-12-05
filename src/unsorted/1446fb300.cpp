#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446fb300.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14304fb10.h"

struct class_146666c90 *class_146666c90::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146666c90_vtbl *)((void *)&g_146666c90));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xb2;
    if ((*(uint8_t *)&g_14a955026 & 4) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x4000000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x4000000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x4000000000000;
    }
    return this;
}
