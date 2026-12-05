#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58750.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d9d390.h"
#include "unsorted/14179ef70.h"
#include "unsorted/144619b00.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458bdaf0.h"
#include "unsorted/145ab5ab0.h"

uint64_t sub_145e58750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3ca10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3ca10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619b00)), ((uint64_t)(sub_145ab5ab0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3c89b = sub_1458bdb00();
        *(uint64_u *)&g_146d3c9d3 = sub_1458bdaf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}
