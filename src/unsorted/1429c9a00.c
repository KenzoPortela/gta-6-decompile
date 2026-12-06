#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429c9a00.h"
#include "unsorted/1428a13e0.h"
#include "unsorted/1429c9a60.h"
#include "unsorted/144d9a260.h"

struct class_14630b140 *sub_1429c9a00(void)
{
    struct class_14630b140 *v1;

    v1 = (struct class_14630b140 *)sub_144d9c160(296, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b140;
        sub_1429c9a60((void *)v1 + 8);
    }
    return v1;
}
