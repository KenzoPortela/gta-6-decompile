#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600c80.h"
#include "unsorted/141885ad0.h"
#include "unsorted/144d9a260.h"

struct class_146650070 *sub_144600c80(void)
{
    struct class_146650070 *v1;

    v1 = (struct class_146650070 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146650070;
        sub_141885ad0((void *)v1 + 8);
    }
    return v1;
}
