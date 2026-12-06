#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad6200.h"
#include "unsorted/1419b1e60.h"
#include "unsorted/144d9a260.h"

struct class_14632dc90 *sub_142ad6200(void)
{
    struct class_14632dc90 *v1;

    v1 = (struct class_14632dc90 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632dc90;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
