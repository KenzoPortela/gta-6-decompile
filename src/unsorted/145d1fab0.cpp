#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1fab0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b9890.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412a5c30.h"
#include "unsorted/141731da0.h"
#include "unsorted/142ef1510.h"
#include "unsorted/145919ed0.h"

uint64_t sub_145d1fab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a724d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a724d8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412a5c30)), ((uint64_t)(sub_142ef2700)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a7249c = sub_141731da0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145919fc0());
    }
    return (uint64_t)v1;
}
