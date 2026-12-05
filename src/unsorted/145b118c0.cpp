#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b118c0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/141213b10.h"
#include "unsorted/1415141f0.h"
#include "unsorted/144d1bef0.h"
#include "unsorted/144d3ddb0.h"
#include "unsorted/14583bda0.h"
#include "unsorted/14594b640.h"

void *sub_145b118c0(void *a1, struct s_145b118c0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146732350 *v3;
    struct class_146732400 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_120(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146732540)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146732350 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146732350 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146732540)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146732400 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146732400 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146732400 *class_146732400::ctor(struct class_1467288e0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146732400_vtbl *)((void *)&g_146732400));
    return this;
}
