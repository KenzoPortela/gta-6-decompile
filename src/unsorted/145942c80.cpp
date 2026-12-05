#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145942c80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14364c880.h"
#include "unsorted/1456c40c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458178e0.h"
#include "unsorted/14584c990.h"
#include "unsorted/1458a89e0.h"

uint64_t sub_145942c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68cc0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364c900)), ((uint64_t)(sub_14584c990)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b68c83 = sub_145942cf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a89e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942cf0(void)
{
    return sub_145942d00();
}

uint64_t sub_145942d00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b68c40;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68c40)), ((uint64_t)(sub_1458178e0)))));
    }
    return v1;
}
