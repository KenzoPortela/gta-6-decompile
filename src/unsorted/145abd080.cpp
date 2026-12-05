#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abd080.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14404ece0.h"
#include "unsorted/1459aaa60.h"
#include "unsorted/145f01af0.h"

uint64_t sub_145abd080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca83a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca83a0)), ((uint64_t)(sub_145f01af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404ed80)), ((uint64_t)(sub_14404edc0)), ((uint64_t)(sub_14404ede0)));
        *(uint64_u *)&g_146ca829d = sub_145abd0f0();
        *(uint64_u *)&g_146ca8321 = sub_1459aab20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abd0f0(void)
{
    return sub_145abd100();
}

uint64_t sub_145abd100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8108)), ((uint64_t)(sub_14404ee00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404ee10)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
