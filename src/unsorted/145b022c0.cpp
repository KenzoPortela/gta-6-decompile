#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b022c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/141293be0.h"
#include "unsorted/1443050b0.h"
#include "unsorted/144305240.h"
#include "unsorted/144305250.h"
#include "unsorted/144305280.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f089e0.h"

uint64_t sub_145b022c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc34b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc34b0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443050b0)), ((uint64_t)(sub_145f089e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc3437 = sub_145b02330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b02330(void)
{
    return sub_145b02340();
}

uint64_t sub_145b02340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc33e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc33e0)), ((uint64_t)(sub_144305240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144305250)), ((uint64_t)(sub_144305280)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146cc32f5, 0xe4df46d5);
    }
    return (uint64_t)v1;
}
