#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e9930.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/141aaef80.h"
#include "unsorted/141aed3e0.h"
#include "unsorted/141d54b90.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f97130.h"

struct class_146309b20 *class_146309b20::ctor_3(void *a2, void *a3)
{
    void *v1;
    struct class_1466e0090 *v2;
    uint128_t v3;
    struct s_1429e9930_32 *v4;
    struct class_1466e0090 *v5;
    uint64_t local_28;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(16, 0);
    this->vt = ((struct class_146309b20_vtbl *)((void *)&g_146309b20));
    this->f0x38_64 = 0;
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)a3;
        v2->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v2->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = v3;
    }
    local_28 = (uint64_t)v2;
    v4 = (struct s_1429e9930_32 *)sub_140c1c150(v1, *(uint32_u *)a2, &local_28);
    if (v4 != NULL) {
        v4->f0x149_8 = v4->f0x149_8 + 1;
        this->f0x10_32 = v4->f0x140_32;
    }
    v5 = (struct class_1466e0090 *)local_28;
    if (v5 != NULL) {
        v5->vt->vf4(v5, 1);
    }
    return this;
}
