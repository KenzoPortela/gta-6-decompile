#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458faeb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067ee30.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144ca9590.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458faf20.h"
#include "unsorted/14594bd40.h"
#include "unsorted/145e9abb0.h"

uint64_t sub_1458faeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de52f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de52f8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9590)), ((uint64_t)(sub_145e9abb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de52bf = sub_14594c340();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458faf20());
    }
    return (uint64_t)v1;
}
