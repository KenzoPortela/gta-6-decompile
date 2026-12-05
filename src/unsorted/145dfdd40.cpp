#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfdd40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442ece80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458c2a20.h"
#include "unsorted/145e08430.h"

uint64_t sub_145dfdd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6e88)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ece80)), ((uint64_t)(sub_145e08430)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c2a20());
    }
    return (uint64_t)v1;
}
