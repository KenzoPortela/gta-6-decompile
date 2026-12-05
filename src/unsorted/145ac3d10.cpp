#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac3d10.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/142644a00.h"
#include "unsorted/142644a10.h"
#include "unsorted/142644a20.h"
#include "unsorted/1458178e0.h"
#include "unsorted/1458180e0.h"
#include "unsorted/145ad6b50.h"

uint64_t sub_145ac3d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a11718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a11718)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ad6b50)), ((uint64_t)(sub_142644a00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468ea28b = sub_145ac3d80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3d80(void)
{
    return sub_145ac3d90();
}

uint64_t sub_145ac3d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ea1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ea1b0)), ((uint64_t)(sub_142644a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
