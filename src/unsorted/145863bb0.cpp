#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863bb0.h"
#include "unsorted/142beb9c0.h"
#include "unsorted/142beb9d0.h"
#include "unsorted/144d9a260.h"

struct class_14633ec60 *sub_145863bb0(void)
{
    struct class_14633ec60 *v1;

    v1 = (struct class_14633ec60 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_14633ec60 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ec60 *class_14633ec60::ctor()
{
    this->vt = (void *)&g_14633ec60;
    *(uint128_u *)((void *)this + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
