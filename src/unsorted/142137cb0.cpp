#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137cb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/140c8e030.h"
#include "unsorted/1410f2620.h"
#include "unsorted/144f97130.h"

int8_t class_1466cbc60__vf0_off256(struct s_142137cb0_0 *a1, struct s_142137cb0_1 *a2)
{
    struct class_14647d5e0 *v1;
    struct class_14647d560 *v2;

    a2->f0x1c_32 = 0xadd23fff;
    v1 = (struct class_14647d5e0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14647d5e0 *)(v1))->ctor();
    }
    v1->f0xc_32 = a1->f0x198_32;
    v2 = (struct class_14647d560 *)sub_144f97130(16);
    ((struct class_14647d560 *)(v2))->ctor();
    v1->f0x28_64 = (uint64_t)v2;
    v2->f0x8_8 = 1;
    v1->f0x14_64 = 0x90bb377d00000000;
    a2->f0x28_64 = (uint64_t)v1;
    a2->f0xc_8 = 1;
    return 1;
}
