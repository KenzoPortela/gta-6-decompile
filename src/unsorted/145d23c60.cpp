#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23c60.h"
#include "unsorted/1419ab180.h"
#include "unsorted/142f787c0.h"
#include "unsorted/144d9a260.h"

void sub_145d23c60(void)
{
    struct class_1463b6b00 *v1;

    v1 = (struct class_1463b6b00 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463b4d70 *)((struct class_1463b4d70 *)v1))->ctor();
        v1->vt = ((struct class_1463b6b00_vtbl *)((void *)&g_1463b6b00));
    }
    return;
}
