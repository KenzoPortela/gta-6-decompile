#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af9ef0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/144600720.h"
#include "unsorted/144600750.h"
#include "unsorted/144600760.h"
#include "unsorted/144600790.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ad71e0.h"

uint64_t sub_145af9ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68af8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600720)), ((uint64_t)(sub_145ad71e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d687ff = sub_141585360();
        *(uint64_u *)&g_146d68abf = sub_145af9f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9f70(void)
{
    return sub_145af9f80();
}

uint64_t sub_145af9f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68790)), ((uint64_t)(sub_144600750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600760)), ((uint64_t)(sub_144600790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
