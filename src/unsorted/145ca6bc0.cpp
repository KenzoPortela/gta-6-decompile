#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca6bc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422f0f90.h"
#include "unsorted/14237adc0.h"
#include "unsorted/14237add0.h"
#include "unsorted/1457eef00.h"

uint64_t sub_145ca6bc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468854f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468854f8, class_1461ca0f0__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14237add0, sub_14237ae00, sub_1422f0f90);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
