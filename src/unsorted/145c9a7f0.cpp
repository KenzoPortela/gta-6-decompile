#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9a7f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b37ad0.h"
#include "unsorted/1422baa80.h"
#include "unsorted/1422cbb70.h"
#include "unsorted/145b94400.h"

uint64_t sub_145c9a7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850f38)), ((uint64_t)(sub_1422cbc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b94400)), ((uint64_t)(sub_1422cbc30)), ((uint64_t)(sub_1422baac0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
