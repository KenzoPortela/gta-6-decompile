#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de3e00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14129cb00.h"
#include "unsorted/144095680.h"
#include "unsorted/144095900.h"
#include "unsorted/1459bedc0.h"

uint64_t sub_145de3e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cab6d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cab6d0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144095680)), ((uint64_t)(sub_1440956d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cab697 = sub_1459bee30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14129cb00());
    }
    return (uint64_t)v1;
}
