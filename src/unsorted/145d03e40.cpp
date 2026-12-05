#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d03e40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14132b840.h"
#include "unsorted/142cc8a20.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec6e00.h"

uint64_t sub_145d03e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a00390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a00390)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cc8a20)), ((uint64_t)(sub_145ec6e00)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}
