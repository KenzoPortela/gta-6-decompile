#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237b0d0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1413e2280.h"
#include "unsorted/141958810.h"
#include "unsorted/1422f0200.h"

void sub_14237b0d0(uint64_t a1, struct class_1461aef30 *a2)
{
    sub_14237b0e0(a2); return;
}

void sub_14237b0e0(struct class_1461aef30 *a1)
{
    ((struct class_1461aef30 *)(a1))->dtor(); return;
}

struct class_1461c9fd0 *class_1461c9fd0::deleting_dtor(uint32_t a2)
{
    sub_14237b0e0(((struct class_1461aef30 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
