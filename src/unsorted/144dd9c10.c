#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd9c10.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018ab90.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dd9d10.h"
#include "unsorted/145049d20.h"

uint64_t class_1465fb190__vf20(struct class_1465fb190 *self, uint32_t a2)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144dd9d10_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (v1 == (uint64_t)sub_14504c120 || v1 == (uint64_t)sub_14504c120) {
        v2 = (void *)self + 304;
    } else {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, sub_14504c120);
    }
    v3 = (struct s_144dd9d10_0 *)sub_144dd9c70(v2, 0x2d898a9);
    if (v3 == NULL) {
        return 0;
    }
    return sub_144dd9d10(v3, a2);
}
