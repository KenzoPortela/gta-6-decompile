#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca6a40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141958810.h"
#include "unsorted/14237b0b0.h"
#include "unsorted/14237b0c0.h"
#include "unsorted/14237b0d0.h"
#include "unsorted/1457eef00.h"

uint64_t sub_145ca6a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885478)), ((uint64_t)(class_1461c9fd0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141958810)), ((uint64_t)(sub_14237b0c0)), ((uint64_t)(sub_14237b0d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
