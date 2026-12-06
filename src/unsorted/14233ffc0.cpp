#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233ffc0.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f380.h"

struct class_1461b4740 *sub_14233ffc0(void *a1, uint32_t a2)
{
    struct class_1461b4740 *v1;

    v1 = a1 - 24;
    sub_1419e9a40(a1 + 96);
    sub_1419e9a40(a1 + 72);
    ((struct class_1461b4740 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 176);
    }
    return v1;
}
