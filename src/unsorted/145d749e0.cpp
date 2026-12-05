#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d749e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140115aa0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141293be0.h"
#include "unsorted/143734ce0.h"
#include "unsorted/143734d50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145eeecd0.h"

uint64_t sub_145d749e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b88660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b88660)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143734ce0)), ((uint64_t)(sub_145eeecd0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146b882c6, (uint32_t)sub_140115aa0(((void *)("GENERIC_SHOCKED")), 0));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
