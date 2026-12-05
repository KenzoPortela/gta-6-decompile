#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf2080.h"
#include "unsorted/140019da0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1417ebe90.h"
#include "unsorted/141bf2130.h"
#include "unsorted/144dc06e0.h"

void class_1466ccba0::vf4()
{
    struct s_1402f1ec0_0 *v1;
    uint32_t v2, v4, v7;
    void *v3, *v5;
    uint64_t v6;
    struct s_141bf2130_0 *v8;
    uint8_t local_3c[4];

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
    }
    sub_140019da0(*(uint32_u *)(this->f0x8_64 + 156), local_3c);
    v2 = this->f0x34_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)this)) + 72;
    v4 = *(uint32_u *)&g_14a9516a8;
    v5 = *(ptr_u *)&g_14a9516b0;
    v6 = 0;
    v7 = v2;
    do {
        v8 = (struct s_141bf2130_0 *)sub_1417ebf80(v4, v5, *(uint32_u *)v3);
        if (v8 != NULL) {
            sub_141bf2130(v8, local_3c);
            v7 = this->f0x34_32;
            v4 = *(uint32_u *)&g_14a9516a8;
            v5 = *(ptr_u *)&g_14a9516b0;
        }
        v6 = v6 + 1;
        v3 = ((char *)(v3)) + 64;
    } while (v6 < v7);
    return;
}
