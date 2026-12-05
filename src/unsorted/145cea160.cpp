#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cea160.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ac43b0.h"
#include "unsorted/1456d04b0.h"
#include "unsorted/14584bd70.h"
#include "unsorted/145851f90.h"
#include "unsorted/1458fcd60.h"

uint64_t sub_145cea160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ad980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ad980)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145851f90)), ((uint64_t)(sub_142ac43b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ad77d = sub_1458fced0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584bd70());
    }
    return (uint64_t)v1;
}
