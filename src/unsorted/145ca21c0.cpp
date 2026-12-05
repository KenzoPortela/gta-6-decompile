#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca21c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141752510.h"
#include "unsorted/14233a810.h"
#include "unsorted/1457cb310.h"
#include "unsorted/145b621d0.h"

uint64_t sub_145ca21c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866530)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b621d0)), ((uint64_t)(sub_14233a810)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468664c6 = sub_1457cb310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
