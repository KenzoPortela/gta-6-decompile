#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440cf80.h"
#include "unsorted/144d9a260.h"

void sub_14440cf80(void)
{
    struct class_14660fa70 *v1;

    v1 = (struct class_14660fa70 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660fa70;
    }
    return;
}
