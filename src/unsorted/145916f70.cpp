#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145916f70.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1e510.h"
#include "unsorted/14593d4a0.h"

uint64_t sub_145916f70(void)
{
    return sub_145916f80();
}

uint64_t sub_145916f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e82e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e82e0)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_1469e8265 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593e370());
    }
    return (uint64_t)v1;
}
