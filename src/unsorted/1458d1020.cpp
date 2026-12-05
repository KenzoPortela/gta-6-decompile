#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d1020.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1414f3040.h"
#include "unsorted/1418b76b0.h"
#include "unsorted/142d29850.h"
#include "unsorted/145854b10.h"

uint64_t sub_1458d1020(void)
{
    return sub_1458d1030();
}

uint64_t sub_1458d1030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5910)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418b76b0)), ((uint64_t)(sub_142d29850)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854b10());
    }
    return (uint64_t)v1;
}
