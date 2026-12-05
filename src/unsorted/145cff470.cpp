#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cff470.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14132b840.h"
#include "unsorted/142cdc690.h"
#include "unsorted/142cdc700.h"

uint64_t sub_145cff470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f8480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f8480)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cdc690)), ((uint64_t)(sub_142cdc6c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}
