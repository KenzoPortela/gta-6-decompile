#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6e7c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/1407e1520.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141ac56a0.h"
#include "unsorted/143632e50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458d0f50.h"
#include "unsorted/1458ec2c0.h"
#include "unsorted/145d6ec40.h"

uint64_t sub_145d6e7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71940)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436396f0)), ((uint64_t)(sub_145d6ec40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b71829 = sub_1458d0f50();
        *(uint64_u *)&g_146b718c5 = sub_141ac56a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec3f0());
    }
    return (uint64_t)v1;
}
