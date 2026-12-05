#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce3c10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a1b0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae5970.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9e90.h"
#include "unsorted/145a2a160.h"

uint64_t sub_145ce3c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698bab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698bab8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5970)), ((uint64_t)(sub_145a2a160)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698ba51 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c9e90());
    }
    return (uint64_t)v1;
}
