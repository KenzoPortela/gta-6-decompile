#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cbb10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/14487e170.h"
#include "unsorted/144caf7b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458cbb80.h"
#include "unsorted/145b059d0.h"

uint64_t sub_1458cbb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df2110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df2110)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cafa70)), ((uint64_t)(sub_145b059d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df20ab = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cbb80());
    }
    return (uint64_t)v1;
}
