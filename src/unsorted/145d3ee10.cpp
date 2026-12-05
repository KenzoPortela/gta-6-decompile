#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3ee10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416fe640.h"
#include "unsorted/1431b9ff0.h"
#include "unsorted/1431ba020.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458df400.h"
#include "unsorted/145a25da0.h"

uint64_t sub_145d3ee10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad8e20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad8e20)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431b9ff0)), ((uint64_t)(sub_145a25da0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ad8de8 = sub_1458df8b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe640());
    }
    return (uint64_t)v1;
}
