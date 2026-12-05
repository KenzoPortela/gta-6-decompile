#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa3ce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fc3d20.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14256e010.h"
#include "unsorted/14256e020.h"
#include "unsorted/14256e080.h"

uint64_t sub_145aa3ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468afd78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468afd78)), ((uint64_t)(sub_14256e010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14256e020)));
        *(uint64_u *)&g_1468afcff = sub_145aa3d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3d40(void)
{
    return sub_145aa3d50();
}

uint64_t sub_145aa3d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468afcb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468afcb8)), ((uint64_t)(sub_14256e080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
