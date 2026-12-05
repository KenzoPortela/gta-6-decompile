#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d15540.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142e63320.h"
#include "unsorted/14592c990.h"
#include "unsorted/145938c50.h"
#include "unsorted/145ecd660.h"

uint64_t sub_145d15540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47958)), ((uint64_t)(sub_145ecd660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142e649d0)));
        *(uint64_u *)&g_146a478db = sub_14592c990();
    }
    return (uint64_t)v1;
}
