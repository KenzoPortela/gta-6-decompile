#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436796b0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143667b40.h"
#include "unsorted/144d9a260.h"

struct class_146485d10 *sub_1436796b0(void)
{
    struct class_146485d10 *v1;

    v1 = (struct class_146485d10 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = (void *)&g_146485d10;
    }
    return v1;
}
