#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d70220.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143680880.h"
#include "unsorted/14587d0c0.h"
#include "unsorted/1458d1100.h"
#include "unsorted/145d708d0.h"

uint64_t sub_145d70220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b75108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b75108)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d708d0)), ((uint64_t)(sub_143680880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7508f = sub_14587d0c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d1100());
    }
    return (uint64_t)v1;
}
