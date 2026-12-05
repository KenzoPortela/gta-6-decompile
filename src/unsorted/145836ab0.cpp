#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836ab0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419fec00.h"
#include "unsorted/14225c6b0.h"
#include "unsorted/1422f7fc0.h"
#include "unsorted/145836b70.h"

uint64_t sub_145836ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31658)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f8050)), ((uint64_t)(sub_1422f80b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145836b10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145836b10(void)
{
    return sub_145836b20();
}

uint64_t sub_145836b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31630)), ((uint64_t)(sub_1408cefd0)));
        *(uint64_u *)&g_14685b63b = sub_145836b70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec00());
    }
    return (uint64_t)v1;
}
