#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e8420.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144995c60.h"
#include "unsorted/144995c90.h"
#include "unsorted/144995ca0.h"
#include "unsorted/144995cb0.h"

uint64_t sub_1459e8420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc57c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc57c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995c60)), ((uint64_t)(sub_144995c90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dc56f1 = sub_1459e84a0();
        *(uint64_u *)&g_146dc578d = sub_1459e84a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e84a0(void)
{
    return sub_1459e84b0();
}

uint64_t sub_1459e84b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5688)), ((uint64_t)(sub_144995ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995cb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
