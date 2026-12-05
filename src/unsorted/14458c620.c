#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458c620.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283e20.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159860.h"
#include "unsorted/14515ba70.h"

void sub_14458c620(struct s_14458c620_0 *a1, struct s_140285890_1 *a2)
{
    struct s_14458c620_32 *v1;
    void *v2;
    struct class_146632480 *v3, *v4;
    uint32_t local_24;

    v1 = (struct s_14458c620_32 *)sub_14515ba70(a1, 1024);
    v2 = *(ptr_u *)&g_14abcc310;
    local_24 = 74;
    v3 = (struct class_146632480 *)VCALL(v2, 14)(v2, a1, 208, &local_24);
    ((struct class_146632480 * (*)(FD_ANYARGS))class_146632480__ctor)(v3, a2);
    v4 = (struct class_146632480 *)v1->f0x98_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v1->f0x98_64 = (uint64_t)v3;
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1);
    }
    return;
}
