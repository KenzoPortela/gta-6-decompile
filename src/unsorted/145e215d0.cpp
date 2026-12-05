#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e215d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14442e060.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145890280.h"
#include "unsorted/145e50c80.h"

uint64_t sub_145e215d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cee5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cee5e8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145890280)), ((uint64_t)(sub_145e50c80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cee4f3 = sub_140435740();
        *(uint64_u *)&g_146cee54f = sub_140435740();
        *(uint64_u *)&g_146cee5ab = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
