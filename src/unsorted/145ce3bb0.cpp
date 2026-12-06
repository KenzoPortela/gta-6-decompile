#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce3bb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae59a0.h"
#include "unsorted/142ae59d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9e90.h"
#include "unsorted/145a2dfc0.h"

uint64_t sub_145ce3bb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698ba00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698ba00, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae59a0, sub_145a2dfc0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c9e90());
    }
    return (uint64_t)v1;
}
