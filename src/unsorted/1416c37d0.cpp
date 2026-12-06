#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c37d0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/141077b30.h"
#include "unsorted/1416c3850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1416c37d0(struct s_1416c37d0_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 16)))->dtor();
    sub_1416c3850(a1);
    v1 = a1->f0x8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
