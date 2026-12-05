#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ac9d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14180fdd0.h"
#include "unsorted/141ff7d50.h"
#include "unsorted/142041a70.h"
#include "unsorted/142222a90.h"
#include "unsorted/143b99a30.h"

uint64_t sub_1458ac9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ed18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ed18)), ((uint64_t)(sub_143b99c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14180fdd0)), ((uint64_t)(sub_142041a70)), ((uint64_t)(sub_143b99c20)));
        *(uint64_u *)&g_146c1eba3 = sub_1458aca60();
        *(uint64_u *)&g_146c1ebff = sub_1458aca50();
        *(uint64_u *)&g_146c1ec9b = sub_1458aca50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aca50(void)
{
    return sub_1458ac9d0();
}

uint64_t sub_1458aca60(void)
{
    return sub_1458aca70();
}

uint64_t sub_1458aca70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1eda0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1eda0)), ((uint64_t)(sub_143b99c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
