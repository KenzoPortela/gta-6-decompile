#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e662e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/141a3ee80.h"
#include "unsorted/144601d30.h"

uint64_t sub_145e662e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d60c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d60c50)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601d30)), ((uint64_t)(sub_144601d60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d60b8f = sub_141585360();
        *(uint64_u *)&g_146d60c17 = sub_141a3ee80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
