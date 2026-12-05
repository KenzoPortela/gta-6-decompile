#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3ec00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416fe640.h"
#include "unsorted/1431ba1f0.h"
#include "unsorted/1431ba220.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ed5580.h"

uint64_t sub_145d3ec00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad8a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad8a80)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431ba1f0)), ((uint64_t)(sub_145ed5580)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe640());
    }
    return (uint64_t)v1;
}
