#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11570.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b9920.h"
#include "unsorted/1407b9970.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1432c42c0.h"
#include "unsorted/1432c4370.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145879d30.h"
#include "unsorted/1458fe030.h"
#include "unsorted/145d4c500.h"

uint64_t sub_145a11570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b04050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b04050)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c42c0)), ((uint64_t)(sub_1458fe030)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b03fb9 = sub_145a115f0();
        *(uint64_u *)&g_146b04015 = sub_145a115f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879d30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a115f0(void)
{
    return sub_145a11600();
}

uint64_t sub_145a11600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b03f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b03f68)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4370)), ((uint64_t)(sub_145d4c500)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879d30());
    }
    return (uint64_t)v1;
}
