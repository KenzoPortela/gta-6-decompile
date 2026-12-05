#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8cba0.h"
#include "unsorted/140057650.h"
#include "unsorted/140308b50.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141663880.h"
#include "unsorted/14192a930.h"
#include "unsorted/144ad31e0.h"

uint64_t sub_145e8cba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcf250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcf250)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad31e0)), ((uint64_t)(sub_144ad3210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dcec87 = sub_14192a930();
        *(uint64_u *)&g_146dcece3 = sub_14192a930();
        *(uint64_u *)&g_146dced3f = sub_14192a930();
        *(uint64_u *)&g_146dced9b = sub_14192a930();
        *(uint64_u *)&g_146dcedf7 = sub_14192a930();
        *(uint64_u *)&g_146dcee53 = sub_14192a930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
