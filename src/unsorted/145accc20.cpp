#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145accc20.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/141fc3d20.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/145eb7c90.h"

uint64_t sub_145accc20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1330)), ((uint64_t)(sub_1438d3d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146bd12b7 = sub_145accc80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145accc80(void)
{
    return sub_145accc90();
}

uint64_t sub_145accc90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd1248)), ((uint64_t)(sub_1438d3d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d3d20)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146bd105f, 0xe4df46d5);
    }
    return (uint64_t)v1;
}
