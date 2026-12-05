#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccc530.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/14128d770.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1427ef080.h"
#include "unsorted/145917c40.h"

uint64_t sub_145ccc530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916d10)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145917c40)), ((uint64_t)(sub_1427ef190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146916ca5 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
