#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458771e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142fd28c0.h"
#include "unsorted/142fd2fa0.h"

uint64_t sub_1458771e0(void)
{
    return sub_1458771f0();
}

uint64_t sub_1458771f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7f508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7f508)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145877240());
    }
    return (uint64_t)v1;
}

uint64_t sub_145877240(void)
{
    return sub_145877250();
}

uint64_t sub_145877250(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a7f4b0;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7f4b0)), ((uint64_t)(sub_140a982a0)))));
    }
    return v1;
}
