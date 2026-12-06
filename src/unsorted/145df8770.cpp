#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df8770.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14430e9c0.h"
#include "unsorted/14430ea40.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458c29b0.h"
#include "unsorted/145e09bc0.h"

uint64_t sub_145df8770(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cbf558;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cbf558, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14430e9c0, sub_145e09bc0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c29b0());
    }
    return (uint64_t)v1;
}
