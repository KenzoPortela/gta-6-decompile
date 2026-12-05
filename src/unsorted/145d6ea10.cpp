#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6ea10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddd30.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1436307c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14588b260.h"
#include "unsorted/145d6eb40.h"

uint64_t sub_145d6ea10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7de00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7de00)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436307c0)), ((uint64_t)(sub_145d6eb40)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588b260());
    }
    return (uint64_t)v1;
}
