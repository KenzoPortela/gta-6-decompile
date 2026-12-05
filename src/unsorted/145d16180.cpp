#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d16180.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141874650.h"
#include "unsorted/142e80380.h"
#include "unsorted/14582a8e0.h"
#include "unsorted/1459bc410.h"

uint64_t sub_145d16180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4fa90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4fa90)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14582a8e0)), ((uint64_t)(sub_142e80380)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4fa57 = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459bc470());
    }
    return (uint64_t)v1;
}
