#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e8180.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14235e990.h"
#include "unsorted/14494e4a0.h"
#include "unsorted/14494f3f0.h"
#include "unsorted/1457dd150.h"

uint64_t sub_1459e8180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db4910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db4910)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494e4a0)), ((uint64_t)(sub_14494e4d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db4877 = sub_1459e8200();
        *(uint64_u *)&g_146db48d3 = sub_1459e8200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dd150());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8200(void)
{
    return sub_1459e8210();
}

uint64_t sub_1459e8210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db46e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db46e0)), ((uint64_t)(sub_14494f3f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
