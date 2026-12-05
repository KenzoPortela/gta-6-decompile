#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e99060.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14180df60.h"
#include "unsorted/144caae60.h"
#include "unsorted/145857340.h"
#include "unsorted/1458bd330.h"

uint64_t sub_145e99060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de1c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de1c10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caae60)), ((uint64_t)(sub_144caae90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de1b79 = sub_145857340();
        *(uint64_u *)&g_146de1bd5 = sub_1458bd330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14180df60());
    }
    return (uint64_t)v1;
}
