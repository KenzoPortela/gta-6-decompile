#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3ddf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140a64700.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1431c15e0.h"
#include "unsorted/14576efa0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458fece0.h"
#include "unsorted/145ed5b30.h"

uint64_t sub_145d3ddf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ad3878;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ad3878, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c15e0, sub_145ed5b30, sub_1457980f0);
        *(uint64_u *)&g_146ad383f = sub_14576efa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff030());
    }
    return (uint64_t)v1;
}
