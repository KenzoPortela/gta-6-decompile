#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b01e40.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/141293be0.h"
#include "unsorted/143682230.h"
#include "unsorted/1436822a0.h"
#include "unsorted/1436822e0.h"
#include "unsorted/1436822f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ee3440.h"

uint64_t sub_145b01e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72e88)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143682230)), ((uint64_t)(sub_145ee3440)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b72e0f = sub_145b01eb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01eb0(void)
{
    return sub_145b01ec0();
}

uint64_t sub_145b01ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72dc0)), ((uint64_t)(sub_1436822e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436822f0)), ((uint64_t)(sub_143682320)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146b72d69, 0x461e92af);
    }
    return (uint64_t)v1;
}
