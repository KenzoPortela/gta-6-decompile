#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdc970.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142a45e40.h"
#include "unsorted/142a45e50.h"
#include "unsorted/142a45e80.h"
#include "unsorted/14580bc30.h"
#include "unsorted/145cde030.h"

uint64_t sub_145cdc970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972c60)), ((uint64_t)(sub_142a45e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde030)), ((uint64_t)(sub_142a45e50)), ((uint64_t)(sub_142a45e80)));
        *(uint64_u *)&g_146972bbb = sub_14580bc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14580bc30());
    }
    return (uint64_t)v1;
}
