#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591f710.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14165ccd0.h"
#include "unsorted/142aea0f0.h"
#include "unsorted/142aea100.h"

uint64_t sub_14591f710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f860)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14165ccd0)), ((uint64_t)(sub_142aea0f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591f770());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f770(void)
{
    return sub_14591f780();
}

uint64_t sub_14591f780(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14697f7e0;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f7e0)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}
