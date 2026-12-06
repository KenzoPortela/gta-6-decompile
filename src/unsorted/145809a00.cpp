#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145809a00.h"
#include "unsorted/140a45890.h"
#include "unsorted/142e7fdd0.h"
#include "unsorted/144d9a260.h"

struct class_146393510 *sub_145809a00(void)
{
    struct class_146393510 *v1;

    v1 = (struct class_146393510 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_146393510 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393510 *class_146393510::ctor()
{
    this->vt = (void *)&g_146393510;
    *(v256_u *)((void *)this + 8) = v256(0, 0, 0, 0);
    return this;
}
