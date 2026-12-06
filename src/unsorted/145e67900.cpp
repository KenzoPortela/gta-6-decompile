#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e67900.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1445ff210.h"
#include "unsorted/1445ff250.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458da300.h"
#include "unsorted/1459cec40.h"

uint64_t sub_145e67900(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d6d750;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d6d750, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1445ff210, sub_1458da300, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ceca0());
    }
    return (uint64_t)v1;
}
