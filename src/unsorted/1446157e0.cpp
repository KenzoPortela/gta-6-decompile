#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446157e0.h"
#include "unsorted/144615470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14582ac50.h"

void sub_1446157e0(void)
{
    struct class_146648da8 *v1;

    v1 = (struct class_146648da8 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_146648da8_vtbl *)((void *)&g_146648da8));
    }
    return;
}
