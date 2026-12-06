#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143717d00.h"
#include "unsorted/144d9a260.h"

struct class_1464f8f30 *sub_143717d00(void)
{
    struct class_1464f8f30 *v1;

    v1 = (struct class_1464f8f30 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f8f30;
    }
    return v1;
}
