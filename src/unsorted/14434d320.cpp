#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434d320.h"
#include "unsorted/14434cda0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_14434d320(void)
{
    struct class_1465e9500 *v1;

    v1 = (struct class_1465e9500 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
        v1->vt = ((struct class_1465e9500_vtbl *)((void *)&g_1465e9500));
    }
    return;
}

void sub_14434d360(uint64_t a1, struct class_1465e9500 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)a2))->ctor();
        a2->vt = ((struct class_1465e9500_vtbl *)((void *)&g_1465e9500));
    }
    return;
}

struct class_1465e9500 *class_1465e9500::vf1()
{
    struct class_1465e9500 *v1;

    v1 = (struct class_1465e9500 *)sub_144f97130(40);
    ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
    v1->vt = ((struct class_1465e9500_vtbl *)((void *)&g_1465e9500));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_u *)(((char *)((void *)v1)) + 16) = *(uint128_u *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
