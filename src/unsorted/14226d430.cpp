#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14226d430.h"
#include "unsorted/140006c10.h"
#include "unsorted/140057810.h"
#include "unsorted/142264170.h"
#include "unsorted/144d9a260.h"

struct class_146197490 *class_146197490::ctor(struct s_14226d430_1 *a2)
{
    uint128_t v1;
    struct s_14226d430_32 *v2;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14226d430_32 *)a2->f0x8_64;
    this->vt = ((struct class_146197490_vtbl *)((void *)&g_146197490));
    *(uint128_u *)(((char *)((void *)this)) + 8) = v1;
    if (v2 != NULL) {
        v2->f0xc_32 = v2->f0xc_32 + 1;
    }
    return this;
}

struct class_146197490 *class_146197490::deleting_dtor(uint64_t a2)
{
    struct s_14226d460_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146197490_vtbl *)((void *)&g_146197490));
    v1 = (struct s_14226d460_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v1->f0xc_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 2)(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
