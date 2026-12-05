#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa2d20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420cc970.h"
#include "unsorted/1421bac40.h"
#include "unsorted/145ea5e40.h"
#include "unsorted/145ea5e50.h"

uint64_t sub_145aa2d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146842f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146842f10)), ((uint64_t)(sub_145ea5e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1421bdb10)), ((uint64_t)(sub_1421bdb50)), ((uint64_t)(sub_1421bdb70)));
        *(uint64_u *)&g_146842e95 = sub_145aa2d80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa2d80(void)
{
    return sub_145aa2d90();
}

uint64_t sub_145aa2d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146842cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146842cb0)), ((uint64_t)(sub_1421bdc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_145ea5e50)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
