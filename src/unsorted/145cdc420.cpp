#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdc420.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14154a0a0.h"
#include "unsorted/141fbdc60.h"
#include "unsorted/142a48f10.h"
#include "unsorted/142a48f20.h"

uint64_t sub_145cdc420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970360)), ((uint64_t)(class_146319c70__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbdc60)), ((uint64_t)(sub_142a48f20)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1469702e1, 0xe21d2ebd);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
