#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6c650.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a120.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14154dab0.h"
#include "unsorted/143648690.h"
#include "unsorted/145865900.h"

uint64_t sub_145d6c650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6be78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6be78)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14154dab0)), ((uint64_t)(sub_143648690)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145865900());
    }
    return (uint64_t)v1;
}
