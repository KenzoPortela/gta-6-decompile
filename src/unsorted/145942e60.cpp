#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145942e60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b99d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410c5060.h"
#include "unsorted/143cee5c0.h"
#include "unsorted/143cee640.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459645e0.h"

uint64_t sub_145942e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f5d0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee5c0)), ((uint64_t)(sub_1459645e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c2f593 = sub_1410c5060();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145942ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942ed0(void)
{
    return sub_145942ee0();
}

uint64_t sub_145942ee0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c2f548;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f548)), ((uint64_t)(sub_1407b9740)))));
    }
    return v1;
}
