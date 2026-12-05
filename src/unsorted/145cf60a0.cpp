#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf60a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c20060.h"
#include "unsorted/1456ea180.h"
#include "unsorted/14576abc0.h"
#include "unsorted/1457f97c0.h"
#include "unsorted/145927220.h"

uint64_t sub_145cf60a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e2108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e2108)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f97c0)), ((uint64_t)(sub_142c22560)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469e2047 = sub_145928110();
        *(uint64_u *)&g_1469e20a3 = sub_145928110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576abc0());
    }
    return (uint64_t)v1;
}
