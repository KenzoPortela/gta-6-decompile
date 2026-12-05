#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e65040.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141bd0800.h"
#include "unsorted/144603f50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14589d3d0.h"
#include "unsorted/1458facb0.h"
#include "unsorted/14594cfc0.h"

uint64_t sub_145e65040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58cf0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603f50)), ((uint64_t)(sub_14594cfc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d58c89 = sub_14589d3d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458facb0());
    }
    return (uint64_t)v1;
}
