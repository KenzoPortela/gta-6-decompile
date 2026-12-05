#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e998d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411913c0.h"
#include "unsorted/144ca75a0.h"
#include "unsorted/145816a90.h"

uint64_t sub_145e998d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7a30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7a30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca75a0)), ((uint64_t)(sub_144ca75d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de79af = sub_145816de0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
