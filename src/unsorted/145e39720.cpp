#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e39720.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14129bad0.h"
#include "unsorted/1443faa60.h"
#include "unsorted/145767900.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e49cc0.h"

uint64_t sub_145e39720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d18cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d18cf0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14129bad0)), ((uint64_t)(sub_145e49cc0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d18ccb, 0xb470c8b0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145767900());
    }
    return (uint64_t)v1;
}
