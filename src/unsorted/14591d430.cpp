#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591d430.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144288620.h"
#include "unsorted/144288670.h"
#include "unsorted/145885ea0.h"

uint64_t sub_14591d430(void)
{
    return sub_14591d440();
}

uint64_t sub_14591d440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8be8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144288620)), ((uint64_t)(sub_144288650)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885ea0());
    }
    return (uint64_t)v1;
}
