#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa6c10.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/142222a90.h"
#include "unsorted/1431700e0.h"
#include "unsorted/1431700f0.h"
#include "unsorted/143170100.h"
#include "unsorted/145ceb1a0.h"

uint64_t sub_145aa6c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abff58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abff58)), ((uint64_t)(sub_1431700e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431700f0)));
        *(uint64_u *)&g_146abfed7 = sub_145aa6c70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6c70(void)
{
    return sub_145aa6c80();
}

uint64_t sub_145aa6c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abfe68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abfe68)), ((uint64_t)(sub_143170100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
