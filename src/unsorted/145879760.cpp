#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145879760.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddcf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1420a8cf0.h"
#include "unsorted/14402bc70.h"

uint64_t sub_145879760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c716e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c716e8)), ((uint64_t)(class_146597cd0__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420a8cf0)), ((uint64_t)(sub_14402bea0)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146c71697, 0x67fa8f3);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458797d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458797d0(void)
{
    return sub_1458797e0();
}

uint64_t sub_1458797e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c71658;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71658)), ((uint64_t)(sub_1404ddc70)))));
    }
    return v1;
}
