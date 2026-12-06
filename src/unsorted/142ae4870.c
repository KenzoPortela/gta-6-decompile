#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae4870.h"
#include "unsorted/1416a8510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b4cab0.h"

struct class_14632ca80 *sub_142ae4870(void)
{
    struct class_14632ca80 *v1;

    v1 = (struct class_14632ca80 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632ca80;
        sub_145b4cab0((void *)v1 + 8);
    }
    return v1;
}
