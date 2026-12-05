#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145853c90.h"
#include "unsorted/140057650.h"
#include "unsorted/140435740.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ebd1a0.h"

uint64_t sub_145853c90(void)
{
    return sub_145853ca0();
}

uint64_t sub_145853ca0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a519a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a519a0, sub_1407b9740);
        *(uint64_u *)&g_146a51967 = sub_140435740();
    }
    return (uint64_t)v1;
}
