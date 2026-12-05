#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144664510.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/144637000.h"
#include "unsorted/145436af0.h"

void sub_144664510(struct class_14665d4a0 *a1)
{
    void *v1, *v2;
    uint8_t local_12;
    uint8_t local_11;

    if (a1->f0x164_32 == 1) {
        v1 = (void *)a1 + 336;
        local_11 = 0;
        sub_1404b8f10(v1, &local_11);
        sub_145436af0(v1);
    }
    if (a1->f0x17c_32 != 1) {
        return;
    }
    v2 = (void *)a1 + 360;
    local_12 = 0;
    sub_1404b8f10(v2, &local_12);
    sub_145436af0(v2); return;
}
