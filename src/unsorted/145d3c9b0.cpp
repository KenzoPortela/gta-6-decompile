#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3c9b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b27720.h"
#include "unsorted/1431c5b70.h"
#include "unsorted/1431c5be0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145986bc0.h"

uint64_t sub_145d3c9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7ca0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5b70)), ((uint64_t)(sub_145986bc0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b27720());
    }
    return (uint64_t)v1;
}
