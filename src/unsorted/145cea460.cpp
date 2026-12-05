#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cea460.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141731d70.h"
#include "unsorted/14179cc80.h"
#include "unsorted/14199be20.h"
#include "unsorted/142ac3560.h"
#include "unsorted/142ac3570.h"

uint64_t sub_145cea460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aeb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aeb18)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14199be20)), ((uint64_t)(sub_142ac3560)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469aea4b = sub_141731d70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179cc80());
    }
    return (uint64_t)v1;
}
