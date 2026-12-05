#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d926b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14378cfa0.h"
#include "unsorted/14378d000.h"
#include "unsorted/1458d6b70.h"
#include "unsorted/145d93880.h"
#include "unsorted/145eef800.h"
#include "unsorted/145eef810.h"

uint64_t sub_145d926b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2ba0)), ((uint64_t)(sub_145eef800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378cfa0)), ((uint64_t)(sub_145eef810)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc2b1f = sub_1458d6c20();
    }
    return (uint64_t)v1;
}
