#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458341b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1421275d0.h"
#include "unsorted/1448c8090.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145834250.h"
#include "unsorted/14589b4b0.h"
#include "unsorted/145c11b90.h"

uint64_t sub_1458341b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7800)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c8090)), ((uint64_t)(sub_145c11b90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8ea51 = sub_140d859a0();
        *(uint64_u *)&g_146d8eaad = sub_140d859a0();
        *(uint64_u *)&g_146d8f405 = sub_14589b540();
        *(uint64_u *)&g_146d8f461 = sub_145834250();
        *(uint64_u *)&g_146d8f4bd = sub_145834260();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
