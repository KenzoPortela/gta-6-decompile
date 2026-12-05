#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a1760.h"
#include "unsorted/140526b10.h"
#include "unsorted/140aabe60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452ef620.h"

void sub_1424a1760(struct s_1424a1760_0 *a1)
{
    uint64_t v1, v2;

    sub_1424a17e0(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1461f5e00 *class_1461f5e00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1424a17e0(struct s_1424a17e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
        a1->f0x20_64 = 0;
    }
    return;
}
