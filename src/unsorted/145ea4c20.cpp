#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4c20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144d94540.h"
#include "unsorted/144d945d0.h"
#include "unsorted/1458d2820.h"
#include "unsorted/145ea4d00.h"

uint64_t sub_145ea4c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dfcee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dfcee8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ea4d00)), ((uint64_t)(sub_144d94540)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dfce6f = sub_1458d2880();
    }
    return (uint64_t)v1;
}
