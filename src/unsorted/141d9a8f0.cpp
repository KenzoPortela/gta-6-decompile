#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d9a8f0.h"
#include "unsorted/140086830.h"
#include "unsorted/144953bf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145942300.h"
#include "unsorted/1459bf990.h"
#include "unsorted/145a55bb0.h"
#include "unsorted/145b92760.h"
#include "unsorted/145b92eb0.h"
#include "unsorted/145bde400.h"
#include "unsorted/145bed0f0.h"
#include "unsorted/145c48c40.h"
#include "unsorted/145ed5260.h"
#include "unsorted/145ed5270.h"
#include "unsorted/145ed5280.h"
#include "unsorted/145edc550.h"
#include "unsorted/145edc580.h"
#include "unsorted/145edc5b0.h"

void sub_141d9a8f0(uint32_t a1)
{
    struct class_1463ce850 *v1;

    if (a1 == 32) {
        sub_145bed0f0();
        sub_145c48c40();
        sub_145a55bb0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_1459bf990();
    sub_145ed5260();
    sub_145ed5270();
    sub_145b92760();
    sub_145edc550();
    sub_145edc580();
    sub_145edc5b0();
    sub_145ed5280();
    sub_145bde400();
    v1 = (struct class_1463ce850 *)sub_144f97130(7912);
    if (v1 != NULL) {
        ((struct class_1463ce850 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14a9b1b48 = v1;
    sub_145942300();
    sub_144953bf0(((struct class_1463ce850 *)(*(uint64_u *)&g_14a9b1b48)), 1);
    sub_144953bf0(((struct class_1463ce850 *)(*(uint64_u *)&g_14a9b1b48)), 6); return;
}
