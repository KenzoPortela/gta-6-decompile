#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6e8d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98520.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419059c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145996f70.h"
#include "unsorted/145d6ebe0.h"

uint64_t sub_145d6e8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71d08)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419059c0)), ((uint64_t)(sub_145d6ebe0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b71ccb = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145997170());
    }
    return (uint64_t)v1;
}
