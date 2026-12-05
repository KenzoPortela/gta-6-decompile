#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587a1e0.h"
#include "unsorted/1425ca0c0.h"
#include "unsorted/1425ca1c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587a230.h"

void sub_14587a1e0(void)
{
    struct class_146202ff8 *v1;

    v1 = (struct class_146202ff8 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146202f98 *)((struct class_146202f98 *)v1))->ctor();
        v1->vt = ((struct class_146202ff8_vtbl *)((void *)&g_146202ff8));
        v1->f0x90_64 = 0;
        v1->f0x97_32 = 0;
    }
    return;
}
