#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd0720.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140323760.h"
#include "unsorted/1427fa270.h"
#include "unsorted/1428412b0.h"
#include "unsorted/145ebd290.h"

void sub_145cd0720(void)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    if (*(uint64_u *)&g_1478b05f8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14aad3ce0;
    *(uint64_u *)&g_1478b05f0 = 0;
    *(ptr_u *)&g_1478b05f8 = (void *)sub_145ebd290;
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    v2->vt->vf27(v2, &g_1478b05f0); return;
}
