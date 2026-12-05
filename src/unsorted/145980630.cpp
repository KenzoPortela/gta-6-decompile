#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145980630.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d4c0.h"
#include "unsorted/143503300.h"
#include "unsorted/14409f620.h"
#include "unsorted/14409f780.h"
#include "unsorted/14409fb40.h"
#include "unsorted/1459806a0.h"

uint64_t sub_145980630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca9940)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409f620)), ((uint64_t)(sub_14409f780)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146ca98c7 = sub_1459806a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}
