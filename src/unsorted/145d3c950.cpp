#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3c950.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b27720.h"
#include "unsorted/1431c5cd0.h"
#include "unsorted/1431c5d30.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14593bb00.h"

uint64_t sub_145d3c950(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac7b40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac7b40, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431c5cd0, sub_14593bb00, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b27720());
    }
    return (uint64_t)v1;
}
