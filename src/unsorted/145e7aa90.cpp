#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7aa90.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1448c5490.h"
#include "unsorted/1448c54e0.h"
#include "unsorted/145765780.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458b7960.h"
#include "unsorted/145c04130.h"

uint64_t sub_145e7aa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7dd0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c5490)), ((uint64_t)(sub_145c04130)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d92ffe = sub_145765780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b79d0());
    }
    return (uint64_t)v1;
}
