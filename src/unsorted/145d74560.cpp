#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d74560.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141ab1d90.h"
#include "unsorted/143736940.h"
#include "unsorted/1437369a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b307d0.h"

uint64_t sub_145d74560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b86d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b86d38)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143736940)), ((uint64_t)(sub_145b307d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b86cf9 = sub_141ab1d90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
