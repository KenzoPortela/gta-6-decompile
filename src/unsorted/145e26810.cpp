#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e26810.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144423b30.h"
#include "unsorted/144423cf0.h"
#include "unsorted/145827260.h"

uint64_t sub_145e26810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cf8650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cf8650)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144423b30)), ((uint64_t)(sub_144423b70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cf8596 = sub_145827260();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
