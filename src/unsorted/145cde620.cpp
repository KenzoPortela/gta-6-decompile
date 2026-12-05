#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cde620.h"
#include "unsorted/1410bca00.h"
#include "unsorted/1410bca30.h"
#include "unsorted/142a4d000.h"
#include "unsorted/144d9a260.h"

void sub_145cde620(void)
{
    struct class_146318e00 *v1;

    v1 = (struct class_146318e00 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)v1))->ctor();
        v1->vt = ((struct class_146318e00_vtbl *)((void *)&g_146318e00));
        v1->f0x70_32 = 0;
    }
    return;
}
