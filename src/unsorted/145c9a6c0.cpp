#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a6c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b37ba0.h"
#include "unsorted/1422cdb40.h"
#include "unsorted/1422cdb50.h"
#include "unsorted/145c9bbf0.h"

uint64_t sub_145c9a6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850c78)), ((uint64_t)(sub_1422cdb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c9bbf0)), ((uint64_t)(sub_1422cdb50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ba0());
    }
    return (uint64_t)v1;
}
