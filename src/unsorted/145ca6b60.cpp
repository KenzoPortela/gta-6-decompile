#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca6b60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067f2e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1414929b0.h"
#include "unsorted/1422f01f0.h"
#include "unsorted/14237ae50.h"
#include "unsorted/1457eef00.h"

uint64_t sub_145ca6b60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468854d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468854d8, class_1461ca0a0__vf2);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1414929b0, sub_14237ae50, sub_1422f01f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
