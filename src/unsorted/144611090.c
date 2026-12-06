#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144611090.h"
#include "unsorted/142104a00.h"
#include "unsorted/144d9a260.h"

struct class_14664aa70 *sub_144611090(void)
{
    struct class_14664aa70 *v1;

    v1 = (struct class_14664aa70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664aa70;
        v1->f0x10_32 = 0;
    }
    return v1;
}
