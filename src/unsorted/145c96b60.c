#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c96b60.h"
#include "unsorted/14224a640.h"
#include "unsorted/144d9a260.h"

struct class_14619b080 *sub_145c96b60(void)
{
    struct class_14619b080 *v1;

    v1 = (struct class_14619b080 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619b080;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
