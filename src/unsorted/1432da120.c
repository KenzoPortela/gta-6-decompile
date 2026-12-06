#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432da120.h"
#include "unsorted/142010f30.h"
#include "unsorted/144d9a260.h"

struct class_146471610 *sub_1432da120(void)
{
    struct class_146471610 *v1;

    v1 = (struct class_146471610 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146471610;
        v1->f0x28_64 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
