#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8cf60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142513000.h"
#include "unsorted/143761c10.h"
#include "unsorted/1457dcc30.h"
#include "unsorted/1458f38c0.h"
#include "unsorted/145a10490.h"

uint64_t sub_145d8cf60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bafca8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bafca8, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145a10490, sub_143761c10, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f38c0());
    }
    return (uint64_t)v1;
}
