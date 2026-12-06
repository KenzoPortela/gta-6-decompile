#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591fb50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1446179d0.h"
#include "unsorted/144617a00.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145819580.h"
#include "unsorted/1459a8490.h"

uint64_t sub_14591fb50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d45520;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d45520, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1446179d0, sub_1459a8490, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591fbb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591fbb0(void)
{
    return sub_14591fbc0();
}

struct class_14659e650 *sub_14591fbc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d45498;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d45498, sub_1458178e0);
    }
    return v1;
}
