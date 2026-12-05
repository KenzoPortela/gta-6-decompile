#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14164bc40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d76550.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1411913c0.h"
#include "unsorted/144ca95e0.h"
#include "unsorted/144ca9610.h"
#include "unsorted/1452d27f0.h"
#include "unsorted/1458e7ed0.h"
#include "unsorted/14595c230.h"

uint64_t sub_14164bc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de50a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de50a0)), ((uint64_t)(sub_1452d27f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca95e0)), ((uint64_t)(sub_144ca9610)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de4eff = sub_14595c3b0();
        *(uint64_u *)&g_146de4f5b = sub_1458e7f40();
        *(uint64_u *)&g_146de4fb7 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
