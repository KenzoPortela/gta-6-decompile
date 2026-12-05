#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141910b30.h"
#include "unsorted/141893b60.h"
#include "unsorted/143645780.h"
#include "unsorted/143645790.h"
#include "unsorted/144d9a260.h"

void class_14647e040::vf6()
{
    sub_141910b40(this); return;
}

void sub_141910b40(struct class_14647e040 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            sub_143645780(((void *)(*(uint64_u *)v4)));
            sub_143645790(((void *)(*(uint64_u *)v4)));
            sub_144d9c130(((uint64_t)(v4)));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    return;
}
