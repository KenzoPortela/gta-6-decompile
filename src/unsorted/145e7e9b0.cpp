#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7e9b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141569e30.h"
#include "unsorted/141a1aea0.h"
#include "unsorted/141bdfc10.h"
#include "unsorted/1449522b0.h"
#include "unsorted/145b73ba0.h"

uint64_t sub_145e7e9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da4eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da4eb8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b73ba0)), ((uint64_t)(sub_1449522b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da4d15 = sub_141a1aea0();
        *(uint64_u *)&g_146da4d71 = sub_141bdfc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}
