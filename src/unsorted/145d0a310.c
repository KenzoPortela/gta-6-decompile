#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a310.h"
#include "unsorted/142ceead0.h"
#include "unsorted/144d9a260.h"

struct class_146354c40 *sub_145d0a310(void)
{
    struct class_146354c40 *v1;

    v1 = (struct class_146354c40 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146354c40;
    }
    return v1;
}
