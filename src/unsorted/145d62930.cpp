#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d62930.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/143610700.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459d3880.h"

uint64_t sub_145d62930(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b5c678;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b5c678, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143610700, sub_1459d3880, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
