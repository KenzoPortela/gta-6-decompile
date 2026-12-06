#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da84b0.h"
#include "unsorted/143b9b190.h"
#include "unsorted/144d9a260.h"

struct class_146534970 *sub_145da84b0(void)
{
    struct class_146534970 *v1;

    v1 = (struct class_146534970 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x48_64 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_146534970;
    }
    return v1;
}
