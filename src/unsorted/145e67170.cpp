#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e67170.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a080.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/144600980.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14584a660.h"
#include "unsorted/145a5e550.h"

uint64_t sub_145e67170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66cb0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600980)), ((uint64_t)(sub_145a5e550)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d66baf = sub_14584a660();
        *(uint64_u *)&g_146d66c4b = sub_141585360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
