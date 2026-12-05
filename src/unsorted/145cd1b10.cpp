#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd1b10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f80.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142893900.h"

uint64_t sub_145cd1b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692ceb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692ceb8)), ((uint64_t)(sub_14289d300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14289d310)));
        *(uint64_u *)&g_14692ce3b = sub_141029f80();
    }
    return (uint64_t)v1;
}
