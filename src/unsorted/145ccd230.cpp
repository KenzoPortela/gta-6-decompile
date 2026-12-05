#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccd230.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1422f0ae0.h"
#include "unsorted/1427e4c20.h"
#include "unsorted/1427e4c30.h"
#include "unsorted/1459a0730.h"

uint64_t sub_145ccd230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917fc8)), ((uint64_t)(sub_1427e4c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459a0730)), ((uint64_t)(sub_1427e4c30)), ((uint64_t)(sub_1422f0ae0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
