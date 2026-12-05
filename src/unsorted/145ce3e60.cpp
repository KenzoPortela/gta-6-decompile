#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce3e60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae5720.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9e90.h"
#include "unsorted/1458860e0.h"

uint64_t sub_145ce3e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698bda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698bda8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5720)), ((uint64_t)(sub_1458860e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698bcb3 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c9e90());
    }
    return (uint64_t)v1;
}
