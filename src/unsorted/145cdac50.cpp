#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdac50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416183d0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142252320.h"
#include "unsorted/142a509a0.h"
#include "unsorted/142a509d0.h"

uint64_t sub_145cdac50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146969650;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146969650, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a509a0, sub_142a509d0, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416183d0());
    }
    return (uint64_t)v1;
}
