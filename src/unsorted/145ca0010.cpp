#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0010.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141cbb8f0.h"
#include "unsorted/141f6ac80.h"
#include "unsorted/1422ebb60.h"
#include "unsorted/1422ebc00.h"

uint64_t sub_145ca0010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685e748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685e748)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6ac80)), ((uint64_t)(sub_1422ebb60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141cbb8f0());
    }
    return (uint64_t)v1;
}
