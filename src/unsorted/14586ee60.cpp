#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586ee60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411913c0.h"
#include "unsorted/1448bf260.h"
#include "unsorted/144ca7550.h"
#include "unsorted/144ca7580.h"

uint64_t sub_14586ee60(void)
{
    return sub_14586eea0();
}

uint64_t sub_14586ee70(void)
{
    return sub_14586ee80();
}

uint64_t sub_14586ee80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d90a98;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d90a98)), ((uint64_t)(sub_140a64340)))));
    }
    return v1;
}

uint64_t sub_14586eea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7ac8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7550)), ((uint64_t)(sub_144ca7580)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
