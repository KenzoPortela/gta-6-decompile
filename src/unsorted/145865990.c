#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145865990.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048c90.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406af050.h"
#include "unsorted/141b5cb20.h"

void sub_145865990(struct class_146568c90 *a1, void *a2)
{
    uint64_t v1;

    sub_140643cd0();
    v1 = sub_141b5cb20(a2);
    a1->f0x10_64 = sub_140048c90(sub_140643cd0(), a2, v1 != 0 ? v1 + 1 : (uint64_t)&g_14678d1bb, 1);
    return;
}
