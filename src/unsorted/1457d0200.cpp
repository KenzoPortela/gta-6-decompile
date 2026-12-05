#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d0200.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141874650.h"
#include "unsorted/142e7ffb0.h"
#include "unsorted/1458bb3f0.h"

uint64_t sub_1457d0200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4ffd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4ffd0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bb3f0)), ((uint64_t)(sub_142e7ffb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a4fdeb = sub_141874650();
        *(uint64_u *)&g_146a4fe47 = sub_141874650();
        *(uint64_u *)&g_146a4fea3 = sub_141874650();
        *(uint64_u *)&g_146a4feff = sub_141874650();
        *(uint64_u *)&g_146a4ff5b = sub_141874650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141874650());
    }
    return (uint64_t)v1;
}
