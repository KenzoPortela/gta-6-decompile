#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a9940.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140fe4630.h"
#include "unsorted/14224cf00.h"
#include "unsorted/1458a99a0.h"

uint64_t sub_1458a9940(void)
{
    return sub_1458a9950();
}

uint64_t sub_1458a9950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b990)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a99a0());
    }
    return (uint64_t)v1;
}
