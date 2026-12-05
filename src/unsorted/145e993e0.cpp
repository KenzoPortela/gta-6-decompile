#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e993e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/14180df60.h"
#include "unsorted/144caa960.h"
#include "unsorted/144caaa20.h"

uint64_t sub_145e993e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de2210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de2210)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caa960)), ((uint64_t)(sub_144caa9b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de21d3 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14180df60());
    }
    return (uint64_t)v1;
}
