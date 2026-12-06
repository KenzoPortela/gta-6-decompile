#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a29030.h"
#include "unsorted/1416cfa40.h"
#include "unsorted/1416cfab0.h"
#include "unsorted/144d9a260.h"

struct class_14647aa80 *sub_141a29030(void)
{
    struct class_14647aa80 *v1;

    v1 = (struct class_14647aa80 *)sub_144d9c160(208, 16);
    if (v1 != NULL) {
        ((struct class_14647aa80 *)(v1))->ctor();
    }
    return v1;
}

struct class_14647aa80 *class_14647aa80::ctor()
{
    ((struct class_14647aa60 *)((struct class_14647aa60 *)this))->ctor();
    this->vt = (void *)&g_14647aa80;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0x3dd0e561;
    this->f0xac_64 = 0;
    this->f0xb4_32 = 0;
    *(uint64_u *)((void *)this + 192) = 0x3f8000003f800000;
    *(uint64_u *)((void *)this + 200) = 0x3f8000003f800000;
    return this;
}
