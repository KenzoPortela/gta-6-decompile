#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144953bf0.h"
#include "unsorted/140086830.h"
#include "unsorted/14582ac50.h"

void sub_144953bf0(struct class_1463ce850 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    v1 = (void *)a1->vt->vf82(a1);
    VCALL(v1, 1)(v1, a1->f0x30_16, a2);
    v2 = a1->f0x30_16;
    if (v2 == a1->f0x32_16) {
        sub_14582c260((void *)a1 + 40, (uint64_t)v2 + 16, v2);
        v3 = a1->f0x30_16;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x28_64;
    a1->f0x30_16 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    return;
}
