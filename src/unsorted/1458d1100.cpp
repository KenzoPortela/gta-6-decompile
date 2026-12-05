#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d1100.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1415dbd60.h"
#include "unsorted/14367ff60.h"

uint64_t sub_1458d1100(void)
{
    return sub_1458d1110();
}

uint64_t sub_1458d1110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b74f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b74f80)), ((uint64_t)(sub_1408cefd0)));
        sub_141293be0(&g_146b74f31, 0xcd67d489);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415dbd60());
    }
    return (uint64_t)v1;
}
