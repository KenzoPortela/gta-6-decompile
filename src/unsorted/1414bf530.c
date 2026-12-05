#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bf530.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14503d800.h"

struct class_146632c50 *class_146632c50__ctor(struct class_146632c50 *self, struct s_140eafd40_0 *a2)
{
    uint64_t v1, v5;
    struct s_1414bf530_32 *v2;
    uint32_t v3, v7;
    void *v4, *v8;
    struct s_1414bf530_33 *v6;
    uint8_t local_48[38];

    self->f0x8_32 = 1;
    self->vt = (void *)&g_146632c50;
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    self->f0x10_64 = (uint64_t)a2;
    *(v256_u *)((void *)self + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 33) = v256(0, 0, 0, 0);
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 1;
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[30] = 0;
    v1 = sub_140eb2e60(a2, local_48);
    v2 = (struct s_1414bf530_32 *)self->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            sub_140eb2cc0(v2);
            v4 = *(ptr_u *)&g_14abcc310;
            VCALL(v4, 12)(v4, v2);
        }
    }
    self->f0x30_64 = v1;
    sub_140eb2cc0(local_48);
    v5 = sub_140eafd40(a2, (void *)a2 + 56);
    v6 = (struct s_1414bf530_33 *)self->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            sub_140eaf320(v6);
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v6);
        }
    }
    self->f0x38_64 = v5;
    return self;
}
