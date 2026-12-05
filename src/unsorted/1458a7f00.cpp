#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7f00.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/145765750.h"
#include "unsorted/1458343b0.h"

uint64_t sub_1458a7f00(void)
{
    return sub_1458a7f10();
}

uint64_t sub_1458a7f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687aed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687aed8)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_14687ae9f = sub_145765750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458343b0());
    }
    return (uint64_t)v1;
}
