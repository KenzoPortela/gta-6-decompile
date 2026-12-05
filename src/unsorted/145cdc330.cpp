#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdc330.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14154a0a0.h"
#include "unsorted/142a491c0.h"
#include "unsorted/142a491d0.h"
#include "unsorted/145cde1a0.h"

uint64_t sub_145cdc330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970228)), ((uint64_t)(sub_142a491c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde1a0)), ((uint64_t)(sub_142a491d0)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_14697015b, 0xe4df46d5);
        sub_141293be0(&g_146970183, 0xe4df46d5);
        sub_141293be0(&g_1469701ab, 0x41dd2eaf);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
