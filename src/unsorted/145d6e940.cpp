#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6e940.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1403b4ce0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141ac56a0.h"
#include "unsorted/143632540.h"

uint64_t sub_145d6e940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b723d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b723d8)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143632540)), ((uint64_t)(sub_143632570)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b723a0 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141ac56a0());
    }
    return (uint64_t)v1;
}
