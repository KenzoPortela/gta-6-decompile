#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144619390.h"
#include "unsorted/144619130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458a3f40.h"

struct class_146648b00 *sub_144619390(void)
{
    struct class_146648b00 *v1;

    v1 = (struct class_146648b00 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_146640658 *)((struct class_146640658 *)v1))->ctor();
        v1->vt = (void *)&g_146648b00;
    }
    return v1;
}
