#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588d0c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae5260.h"
#include "unsorted/142ae5430.h"
#include "unsorted/142ae55d0.h"
#include "unsorted/142ae55e0.h"

uint64_t sub_14588d0c0(void)
{
    return sub_14588d0d0();
}

uint64_t sub_14588d0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698c5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698c5b8)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_14698c4cb = sub_140435740();
        *(uint64_u *)&g_14698c57f = sub_14588d140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588d130());
    }
    return (uint64_t)v1;
}

uint64_t sub_14588d130(void)
{
    return sub_14588d150();
}

uint64_t sub_14588d140(void)
{
    return sub_14588d170();
}

uint64_t sub_14588d150(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14698c2d0;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698c2d0)), ((uint64_t)(sub_1407b9740)))));
    }
    return v1;
}

uint64_t sub_14588d170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698c438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698c438)), ((uint64_t)(sub_142ae55d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae55e0)), ((uint64_t)(sub_142ae5610)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
