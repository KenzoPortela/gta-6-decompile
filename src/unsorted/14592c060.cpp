#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592c060.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/1445ff200.h"
#include "unsorted/1445ff2e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457d7100.h"
#include "unsorted/1457d7320.h"
#include "unsorted/14597fd80.h"
#include "unsorted/145a11660.h"

uint64_t sub_14592c060(void)
{
    return sub_14592c070();
}

uint64_t sub_14592c070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6d668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6d668)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146d6d5a3 = sub_145a116d0();
        *(uint64_u *)&g_146d6d62b = sub_14592c0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c0d0(void)
{
    return sub_14592c0e0();
}

uint64_t sub_14592c0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6d550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6d550)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff2e0)), ((uint64_t)(sub_14597fd80)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
