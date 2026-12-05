#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145949a00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141333450.h"
#include "unsorted/14487a120.h"
#include "unsorted/144cad000.h"
#include "unsorted/14588eb00.h"

uint64_t sub_145949a00(void)
{
    return sub_145949a10();
}

uint64_t sub_145949a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5430)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cad210)), ((uint64_t)(sub_144cad250)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146df53b3 = sub_14588eb00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}
