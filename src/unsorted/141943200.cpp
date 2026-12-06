#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141943200.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144d9a260.h"

struct class_1465ecb20 *sub_141943200(void)
{
    struct class_1465ecb20 *v1;

    v1 = (struct class_1465ecb20 *)sub_144d9c160(256, 16);
    if (v1 != NULL) {
        ((struct class_1465ecb20 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecb20 *class_1465ecb20::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = (void *)&g_1465ecb20;
    *(uint128_t *)((void *)this + 208) = 0;
    this->f0xe0_32 = 0;
    return this;
}
