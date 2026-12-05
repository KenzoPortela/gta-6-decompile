#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143462d90.h"
#include "unsorted/140215840.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/141392750.h"

struct class_1464089a0 *class_1464089a0::ctor(struct s_1404e9720_34 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1464089a0_vtbl *)((void *)&g_1464089a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_141392990(((struct s_141392990_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x210_64 = 0;
    this->f0x218_32 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x5f;
    if (*(int8_t *)&g_14a95501b >= 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x80000000;
    }
    if (*(int8_t *)&g_14a95509b >= 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x80000000;
    }
    return this;
}
