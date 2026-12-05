#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d90b40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/140d1d010.h"
#include "unsorted/143793300.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b95f20.h"

uint64_t sub_145d90b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc0450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc0450)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143793300)), ((uint64_t)(sub_145b95f20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140d1d010());
    }
    return (uint64_t)v1;
}
