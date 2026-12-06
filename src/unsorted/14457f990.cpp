#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457f990.h"
#include "unsorted/140180fe0.h"
#include "unsorted/142a23ae0.h"

struct class_1466311e0 *class_1466311e0::ctor()
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 8;
    this->f0x14_8 = 0;
    this->vt = (void *)&g_1466311e0;
    *(v256_u *)((void *)this + 24) = *(v256_u *)&g_146d322d0;
    *(v256_u *)((void *)this + 56) = *(v256_u *)&g_146d322f0;
    *(v256_u *)((void *)this + 72) = *(v256_u *)&g_146d32300;
    return this;
}

struct class_1466311e0 *class_1466311e0::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_1466311e0 *v2;
    v256_t v3, v4;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14abcc310;
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_1466311e0 *)VCALL(a2, 10)(a2, 104, 0);
    if (v2 != NULL) {
        ((struct class_1466311e0 *)(v2))->ctor();
        v3 = *(v256_u *)((void *)this + 24);
        v4 = *(v256_u *)((void *)this + 72);
        *(v256_u *)((void *)v2 + 56) = *(v256_u *)((void *)this + 56);
        *(v256_u *)((void *)v2 + 24) = v3;
        *(v256_u *)((void *)v2 + 72) = v4;
    }
    return v2;
}

int8_t class_1466311e0::vf2()
{
    bool v1;

    v1 = (uint32_t)memcmp((void *)this + 24, &g_146d322d0, 80) != 0;
    return v1;
}
