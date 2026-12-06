#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f4b80.h"
#include "unsorted/14149e5f0.h"
#include "unsorted/144d9a260.h"

struct class_14661a890 *sub_1443f4b80(void)
{
    struct class_14661a890 *v1;

    v1 = (struct class_14661a890 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661a890;
    }
    return v1;
}
