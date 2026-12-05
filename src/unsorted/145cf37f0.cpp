#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf37f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142be7d70.h"
#include "unsorted/145885230.h"

uint64_t sub_145cf37f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cec18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cec18)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142be7d70)), ((uint64_t)(sub_142be7dc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ceb9f = sub_145885230();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885230());
    }
    return (uint64_t)v1;
}
