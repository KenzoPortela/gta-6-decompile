#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2a4e0.h"
#include "unsorted/140a5e540.h"
#include "unsorted/1416703d0.h"
#include "unsorted/141670470.h"
#include "unsorted/141670590.h"
#include "unsorted/1455293a0.h"

void class_14632dd50::vf2(struct s_141a2a4e0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    struct s_1416703d0_0 *v3;
    uint32_t v5;
    uint128_t local_38;

    v1 = this->f0x8_64;
    if (a2->f0x30_64 != v1) {
        a2->f0x30_64 = v1;
        v2 = this->f0x8_64;
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v3 = (struct s_1416703d0_0 *)sub_1455293a0(v2, &local_38);
        a2->f0x38_64 = (uint64_t)v3;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v3 = (struct s_1416703d0_0 *)a2->f0x38_64;
    }
    if (v3 == NULL) {
        return;
    }
    v4 = (uint64_t)(uint32_t)a3 << 2;
    v5 = *(uint32_u *)(this->f0x10_64 + v4);
    if ((uint8_t)a4 != 0) {
        sub_141670590(v3, v5, 1, 0);
    } else {
        sub_1416703d0(v3, v5, 1);
    }
    sub_141670470(((struct s_141670470_0 *)(a2->f0x0_64)), ((void *)(a2->f0x38_64)), ((void *)(v4 + this->f0x10_64))); return;
}
