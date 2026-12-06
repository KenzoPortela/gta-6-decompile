#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142046090.h"
#include "unsorted/144d9a260.h"

struct class_1464f9b90 *sub_142046090(void)
{
    struct class_1464f9b90 *v1;

    v1 = (struct class_1464f9b90 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f9b90;
    }
    return v1;
}
