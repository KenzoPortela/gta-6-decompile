#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e99aa0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f290.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144ca7160.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458b7da0.h"
#include "unsorted/1458bf710.h"
#include "unsorted/145a7cdc0.h"

uint64_t sub_145e99aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7e00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7160)), ((uint64_t)(sub_145a7cdc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de7dc7 = sub_1458b7da0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf710());
    }
    return (uint64_t)v1;
}
