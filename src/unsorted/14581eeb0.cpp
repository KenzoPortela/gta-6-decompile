#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581eeb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a8d6f0.h"
#include "unsorted/141aceef0.h"
#include "unsorted/1424a2360.h"
#include "unsorted/14367f4c0.h"
#include "unsorted/14367f4d0.h"

uint64_t sub_14581eeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b754e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b754e0)), ((uint64_t)(sub_14367f4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_14367f4d0)));
        *(uint64_u *)&g_146b75399 = sub_141a8d6f0();
        *(uint64_u *)&g_146b75461 = sub_141aceef0();
    }
    return (uint64_t)v1;
}
