#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ba110.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140f9c5c0.h"
#include "unsorted/140f9c700.h"
#include "unsorted/141bcf6f0.h"
#include "unsorted/144d9dab0.h"

uint64_t class_14662fd60__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1458ba110_32 *v1;
    struct class_14662b5f0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e518)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2e510));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662b5f0 *)sub_141bcf6f0();
        if (v2 != NULL) {
            ((struct class_14662b5f0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e518)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e518)));
    return (uint64_t)v2;
}

struct class_14662b5f0 *class_14662b5f0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662b5f0_vtbl *)((void *)&g_14662b5f0));
    this->f0x68_64 = 0xffffffffffffffff;
    return this;
}
