#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d242c0.h"
#include "unsorted/1418b7700.h"
#include "unsorted/144d9a260.h"

struct class_146376070 *sub_142d242c0(void)
{
    struct class_146376070 *v1;

    v1 = (struct class_146376070 *)sub_144d9c160(192, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700((void *)v1 + 16);
        v1->f0xa0_32 = 0;
        v1->vt = (void *)&g_146376070;
        v1->f0xb0_64 = 0;
        v1->f0xb8_32 = 0;
    }
    return v1;
}
