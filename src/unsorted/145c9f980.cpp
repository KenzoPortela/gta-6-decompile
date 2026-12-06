#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9f980.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141f6aef0.h"
#include "unsorted/1422f0f90.h"
#include "unsorted/1422f24d0.h"
#include "unsorted/1422f24e0.h"
#include "unsorted/1457eef00.h"

uint64_t sub_145c9f980(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685c6e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14685c6e0, class_1461b1040__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f6aef0, sub_1422f24e0, sub_1422f0f90);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
