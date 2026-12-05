#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591fbe0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144600f00.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145817920.h"
#include "unsorted/14593c110.h"

uint64_t sub_14591fbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d65f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d65f50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600f00)), ((uint64_t)(sub_14593c110)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591fc40());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591fc40(void)
{
    return sub_14591fc50();
}

uint64_t sub_14591fc50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d65f00;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d65f00)), ((uint64_t)(sub_1458178e0)))));
    }
    return v1;
}
