#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be26a0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1451cf1f0.h"

uint64_t sub_142be26a0(struct class_14633c280 *a1, void *a2)
{
    void *v1;

    v1 = (void *)VCALL(a2, 36)(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451cf1f0(a1, v1);
}
