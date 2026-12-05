#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce5cb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf0d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141473c30.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457eefc0.h"
#include "unsorted/1458cc710.h"
#include "unsorted/145ceb920.h"

uint64_t sub_145ce5cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995930)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141473c30)), ((uint64_t)(sub_145ceb920)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469958f1 = sub_1457eefc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cc710());
    }
    return (uint64_t)v1;
}
