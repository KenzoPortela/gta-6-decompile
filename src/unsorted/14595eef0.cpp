#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595eef0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98310.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/143738680.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14592fb70.h"
#include "unsorted/14595ef70.h"
#include "unsorted/145d8bf20.h"

uint64_t sub_14595eef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b85dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b85dc8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143738680)), ((uint64_t)(sub_145d8bf20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b85cb0 = sub_14592fb70();
        *(uint64_u *)&g_146b85d0c = sub_14595ef70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
