#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e97f70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14180df60.h"
#include "unsorted/144cac820.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e9ae50.h"

uint64_t sub_145e97f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de02a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de02a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cac820)), ((uint64_t)(sub_145e9ae50)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14180df60());
    }
    return (uint64_t)v1;
}
