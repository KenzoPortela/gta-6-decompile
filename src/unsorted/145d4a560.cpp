#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4a560.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1432cc290.h"
#include "unsorted/1432cc2a0.h"
#include "unsorted/14581d610.h"
#include "unsorted/145953540.h"
#include "unsorted/145ed8820.h"

uint64_t sub_145d4a560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb1f8)), ((uint64_t)(class_1463e9220__vf4)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cc2a0)), ((uint64_t)(sub_145ed8820)), ((uint64_t)(sub_145955790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581d610());
    }
    return (uint64_t)v1;
}
