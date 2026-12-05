#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e670f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f2f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141139e30.h"
#include "unsorted/1446009b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14584a660.h"
#include "unsorted/14587a050.h"

uint64_t sub_145e670f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66b60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446009b0)), ((uint64_t)(sub_14587a050)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d66ac9 = sub_141139e30();
        *(uint64_u *)&g_146d66b25 = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584a660());
    }
    return (uint64_t)v1;
}
