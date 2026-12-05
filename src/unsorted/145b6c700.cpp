#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6c700.h"
#include "unsorted/140669c40.h"
#include "unsorted/140fde930.h"
#include "unsorted/141f69e10.h"
#include "unsorted/144d9a260.h"

void sub_145b6c700(void)
{
    struct class_1461a1460 *v1;

    v1 = (struct class_1461a1460 *)sub_144d9c160(408);
    if (v1 != NULL) {
        ((struct class_1461a1460 *)(v1))->ctor();
    }
    return;
}

struct class_1461a1460 *class_1461a1460::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_1461a1460_vtbl *)((void *)&g_1461a1460));
    this->f0x8_64 = (uint64_t)&g_1461a1648;
    this->f0x10_64 = (uint64_t)&g_1461a1658;
    this->f0x18_64 = (uint64_t)&g_1461a1668;
    this->f0x20_64 = (uint64_t)&g_1461a1678;
    this->f0x28_64 = (uint64_t)&g_1461a1688;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    this->f0x148_32 = this->f0x148_32 | 8;
    return this;
}
