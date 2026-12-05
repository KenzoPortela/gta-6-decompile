#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e799b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/140d859a0.h"
#include "unsorted/142127ad0.h"
#include "unsorted/1448c91a0.h"
#include "unsorted/145765780.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b84ca0.h"

uint64_t sub_145e799b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7428)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c9550)), ((uint64_t)(sub_145b84ca0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8cc61 = sub_140d859a0();
        *(uint64_u *)&g_146d8cd0d = sub_145765780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
