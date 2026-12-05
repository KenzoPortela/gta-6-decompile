#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e679c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/1445ff180.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a7cc30.h"

uint64_t sub_145e679c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6d908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6d908)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff180)), ((uint64_t)(sub_145a7cc30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6d81d = sub_141585360();
        *(uint64_u *)&g_146d6d879 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
