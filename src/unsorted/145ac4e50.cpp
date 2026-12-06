#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac4e50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f80.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14277a170.h"
#include "unsorted/142882d50.h"
#include "unsorted/142882d80.h"
#include "unsorted/142882e70.h"
#include "unsorted/142882e80.h"

uint64_t sub_145ac4e50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146935990;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146935990, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142882d50, sub_142882d80, sub_140c10490);
        *(uint64_u *)&g_1469357b7 = sub_145ac4ec0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4ec0(void)
{
    return sub_145ac4ed0();
}

uint64_t sub_145ac4ed0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146935750;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146935750, sub_142882e80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14277a170, sub_1422071a0, sub_1421bdc40);
    }
    return (uint64_t)v1;
}
