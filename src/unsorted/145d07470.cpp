#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d07470.h"
#include "unsorted/1413f9850.h"
#include "unsorted/1413f98a0.h"
#include "unsorted/142cba1f0.h"
#include "unsorted/144d9a260.h"

void sub_145d07470(void)
{
    struct class_146369840 *v1;

    v1 = (struct class_146369840 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146369840_vtbl *)((void *)&g_146369840));
        v1->f0x30_32 = 2;
    }
    return;
}
