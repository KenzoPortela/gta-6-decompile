#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdbd40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140fe4630.h"
#include "unsorted/141293be0.h"
#include "unsorted/14154a0a0.h"
#include "unsorted/141fbde30.h"
#include "unsorted/14224b280.h"
#include "unsorted/142a4c190.h"
#include "unsorted/142a4c1b0.h"

uint64_t sub_145cdbd40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14696f840;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14696f840, sub_140fe4630);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fbde30, sub_142a4c190, sub_14224b2c0);
        sub_141293be0(&g_14696f81b, 0xe4df46d5, 144, sub_14224b2c0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
