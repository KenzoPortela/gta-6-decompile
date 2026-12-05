#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d754f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1437315b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14586d030.h"
#include "unsorted/145a12240.h"

uint64_t sub_145d754f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b89be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b89be8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437315b0)), ((uint64_t)(sub_145a12240)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b89a7d = sub_14586d030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
