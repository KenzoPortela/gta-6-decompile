#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf5d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a755a0.h"
#include "unsorted/1448d0890.h"
#include "unsorted/1448d09a0.h"
#include "unsorted/1458bf640.h"

uint64_t sub_1458bf5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9948)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d0890)), ((uint64_t)(sub_1448d08c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d88eed = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf640());
    }
    return (uint64_t)v1;
}
