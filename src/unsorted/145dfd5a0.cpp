#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfd5a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141743390.h"
#include "unsorted/1442f35a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14594ef10.h"

uint64_t sub_145dfd5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc64d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc64d0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f35a0)), ((uint64_t)(sub_14594ef10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc6435 = sub_140435740();
        *(uint64_u *)&g_146cc6491 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141743390());
    }
    return (uint64_t)v1;
}
