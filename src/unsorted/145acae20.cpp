#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acae20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddd50.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142d2d690.h"
#include "unsorted/1442b2cf0.h"
#include "unsorted/1442b2d50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458d1380.h"
#include "unsorted/145afb820.h"
#include "unsorted/145eca220.h"

uint64_t sub_145acae20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd6048;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd6048, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442b2cf0, sub_145afb820, sub_1457980f0);
        *(uint64_u *)&g_146cd5d1d = sub_145acae90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d1380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acae90(void)
{
    return sub_145acaea0();
}

uint64_t sub_145acaea0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd94f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd94f8, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d2d690, sub_145eca220, sub_1457980f0);
    }
    return (uint64_t)v1;
}
