#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e976b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141139e30.h"
#include "unsorted/1415adb50.h"
#include "unsorted/141642290.h"
#include "unsorted/144ca29a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e97c80.h"

uint64_t sub_145e976b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddb038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddb038)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca29a0)), ((uint64_t)(sub_145e97c80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ddae97 = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}
