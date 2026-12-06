#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442b150.h"
#include "unsorted/1406fcc30.h"
#include "unsorted/144d9a260.h"

struct class_146601550 *sub_14442b150(void)
{
    struct class_146601550 *v1;

    v1 = (struct class_146601550 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601550;
    }
    return v1;
}
