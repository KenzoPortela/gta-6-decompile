#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d93010.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/1409aeb50.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1437884d0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145895e20.h"
#include "unsorted/14593bd70.h"

uint64_t sub_145d93010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5c38)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437884d0)), ((uint64_t)(sub_14593bd70)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145895f60());
    }
    return (uint64_t)v1;
}
