#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8a260.h"
#include "unsorted/14371b020.h"
#include "unsorted/144d9a260.h"

struct class_1464f6e30 *sub_145d8a260(void)
{
    struct class_1464f6e30 *v1;

    v1 = (struct class_1464f6e30 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f6e30;
    }
    return v1;
}
