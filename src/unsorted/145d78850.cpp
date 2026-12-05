#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d78850.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14167de00.h"
#include "unsorted/143728d00.h"
#include "unsorted/143728d30.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a2e850.h"

uint64_t sub_145d78850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b8e898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b8e898)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143728d00)), ((uint64_t)(sub_145a2e850)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b8e85e = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de00());
    }
    return (uint64_t)v1;
}
