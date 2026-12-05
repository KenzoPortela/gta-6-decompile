#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aadd50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/145890cd0.h"

uint64_t sub_145aadd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866128)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233b4d0)), ((uint64_t)(sub_14233b500)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aaddb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaddb0(void)
{
    return sub_145aaddc0();
}

uint64_t sub_145aaddc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468660d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468660d8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_14686609f = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890cd0());
    }
    return (uint64_t)v1;
}
