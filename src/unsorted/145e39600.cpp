#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e39600.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443fad70.h"
#include "unsorted/145767900.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145993900.h"
#include "unsorted/145e49d10.h"

uint64_t sub_145e39600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d18c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d18c28)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145993900)), ((uint64_t)(sub_145e49d10)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145767900());
    }
    return (uint64_t)v1;
}
