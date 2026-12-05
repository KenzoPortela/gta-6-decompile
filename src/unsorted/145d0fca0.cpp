#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0fca0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/142dcd450.h"
#include "unsorted/142dcd460.h"
#include "unsorted/145985170.h"

uint64_t sub_145d0fca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2db38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2db38)), ((uint64_t)(sub_142dcd450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142dcd460)));
        *(uint64_u *)&g_146a2dabb = sub_1459851f0();
    }
    return (uint64_t)v1;
}
