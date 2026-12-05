#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af9e10.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/144602230.h"
#include "unsorted/144602260.h"
#include "unsorted/144602270.h"
#include "unsorted/1446022a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a124f0.h"

uint64_t sub_145af9e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5fa30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5fa30)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602230)), ((uint64_t)(sub_145a124f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5f914 = sub_145af9e90();
        *(uint64_u *)&g_146d5f970 = sub_141585360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9e90(void)
{
    return sub_145af9ea0();
}

uint64_t sub_145af9ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5f878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5f878)), ((uint64_t)(sub_144602260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602270)), ((uint64_t)(sub_1446022a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
