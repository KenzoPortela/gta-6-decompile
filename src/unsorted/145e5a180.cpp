#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e5a180.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d9d390.h"
#include "unsorted/144615770.h"
#include "unsorted/14576efc0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e68f00.h"

uint64_t sub_145e5a180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d491f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d491f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615770)), ((uint64_t)(sub_145e68f00)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efc0());
    }
    return (uint64_t)v1;
}
