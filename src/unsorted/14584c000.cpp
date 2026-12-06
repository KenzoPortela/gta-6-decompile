#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c000.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1441c5da0.h"
#include "unsorted/1456ded30.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14584c060.h"
#include "unsorted/145f04b40.h"

uint64_t sub_14584c000(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cb1e88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cb1e88, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1441c5da0, sub_145f04b40, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584c060());
    }
    return (uint64_t)v1;
}
