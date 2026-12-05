#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145890d30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416183d0.h"
#include "unsorted/142338590.h"
#include "unsorted/142338720.h"
#include "unsorted/145890da0.h"

uint64_t sub_145890d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866e70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142338590)), ((uint64_t)(sub_1423385c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146866e33 = sub_1416183d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890da0());
    }
    return (uint64_t)v1;
}
