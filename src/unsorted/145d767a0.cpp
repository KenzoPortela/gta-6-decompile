#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d767a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14372d730.h"
#include "unsorted/14372d7a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458d11d0.h"
#include "unsorted/145eee890.h"

uint64_t sub_145d767a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b8b1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b8b1b0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14372d730)), ((uint64_t)(sub_145eee890)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d11d0());
    }
    return (uint64_t)v1;
}
