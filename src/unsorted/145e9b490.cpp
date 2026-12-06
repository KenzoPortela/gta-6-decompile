#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e9b490.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141333450.h"
#include "unsorted/14487f500.h"
#include "unsorted/144cb0710.h"

uint64_t sub_145e9b490(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146df07e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146df07e8, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144cb0710, sub_144cb0750, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}
