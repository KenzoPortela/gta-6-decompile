#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c98610.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407e1540.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/141516670.h"
#include "unsorted/1422d2bd0.h"
#include "unsorted/1422d2be0.h"

uint64_t sub_145c98610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684f0d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684f0d8)), ((uint64_t)(class_14619c3d0__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141516670)), ((uint64_t)(sub_1422d2bd0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14684f09f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
