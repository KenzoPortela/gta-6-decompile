#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7a0e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a755a0.h"
#include "unsorted/143c48b90.h"
#include "unsorted/1448c7cc0.h"
#include "unsorted/1458c0450.h"

uint64_t sub_145e7a0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d8f7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d8f7f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7cc0)), ((uint64_t)(sub_1448c7cf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8f78d = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c0450());
    }
    return (uint64_t)v1;
}
