#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e67410.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/141b93a20.h"
#include "unsorted/1446002a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a47470.h"

uint64_t sub_145e67410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d698d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d698d8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446002a0)), ((uint64_t)(sub_145a47470)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6978b = sub_141585360();
        *(uint64_u *)&g_146d69813 = sub_141b93a20();
        *(uint64_u *)&g_146d6986f = sub_141b93a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
