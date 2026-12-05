#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145deff00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1441c32b0.h"
#include "unsorted/1456dedf0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14584c060.h"
#include "unsorted/145f04940.h"

uint64_t sub_145deff00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb4520)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c32b0)), ((uint64_t)(sub_145f04940)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584c060());
    }
    return (uint64_t)v1;
}
