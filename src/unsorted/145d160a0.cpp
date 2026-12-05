#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d160a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141874650.h"
#include "unsorted/142e80620.h"
#include "unsorted/145d167d0.h"

uint64_t sub_145d160a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4f818)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d167d0)), ((uint64_t)(sub_142e80620)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4f79f = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141874650());
    }
    return (uint64_t)v1;
}
