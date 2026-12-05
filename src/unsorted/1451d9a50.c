#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d9a50.h"
#include "unsorted/14031f700.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f7c0.h"
#include "unsorted/14031fc70.h"
#include "unsorted/14169da90.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/145229600.h"

uint64_t class_1461a9480__vf19(struct class_1461a9480 *self)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1451d9aa0(self);
    v2 = self->f0x60_32;
    if (v2 == 0) {
        return v1;
    }
    v1 = sub_145229600(self->f0x22_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1422ff080(self->f0x50_64, v2);
        if ((uint8_t)v1 != 0) {
            v3 = 0;
        } else {
            v3 = self->f0x60_32;
        }
        self->f0x60_32 = v3;
    }
    return v1;
}

uint64_t sub_1451d9aa0(struct class_1461a9480 *a1)
{
    struct s_14031fc70_0 *v1;

    v1 = (struct s_14031fc70_0 *)sub_144d9db40(a1->f0x50_64);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14031fc70_0 *)sub_14031f740(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14031fc70_0 *)sub_14031f700((void *)a1 + 40);
        if (a1->f0x38_32 == 2) {
            v1 = (struct s_14031fc70_0 *)sub_14169da90(a1->f0x68_32);
            a1->f0x50_64 = (uint64_t)v1;
            if (v1 != NULL) {
                return sub_14031fc70(v1);
            }
        }
    }
    return (uint64_t)v1;
}
