#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598a860.h"
#include "unsorted/142a23ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14598a8a0.h"

struct class_14631ca70 *sub_14598a860(void)
{
    struct class_14631ca70 *v1;

    v1 = (struct class_14631ca70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca70;
        sub_14598a8a0((void *)v1 + 8);
    }
    return v1;
}
