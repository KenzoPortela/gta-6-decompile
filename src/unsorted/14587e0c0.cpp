#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587e0c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067eeb0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1424a0cd0.h"
#include "unsorted/1445ff940.h"
#include "unsorted/144618320.h"
#include "unsorted/14576efb0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e69150.h"
#include "unsorted/145f24700.h"

uint64_t sub_14587e0c0(void)
{
    return sub_14587e0e0();
}

uint64_t sub_14587e0d0(void)
{
    return sub_14587e140();
}

uint64_t sub_14587e0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd39b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd39b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618320)), ((uint64_t)(sub_145e69150)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587e140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6bd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6bd90)), ((uint64_t)(sub_145f24700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff940)), ((uint64_t)(sub_1445ff970)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146d6bcd5 = sub_140435740();
    }
    return (uint64_t)v1;
}
