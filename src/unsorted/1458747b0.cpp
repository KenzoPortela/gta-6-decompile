#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458747b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a2b0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142003c30.h"
#include "unsorted/14576efa0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145874820.h"
#include "unsorted/145ed5dd0.h"

uint64_t sub_1458747b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac8418;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac8418, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142003c30, sub_145ed5dd0, sub_1457980f0);
        *(uint64_u *)&g_146ac83b1 = sub_14576efa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874820());
    }
    return (uint64_t)v1;
}
