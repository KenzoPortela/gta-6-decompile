#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143648d00.h"
#include "unsorted/1408050b0.h"
#include "unsorted/14147b610.h"
#include "unsorted/144d9a260.h"

struct class_1465d1590 *sub_143648d00(void)
{
    struct class_1465d1590 *v1;

    v1 = (struct class_1465d1590 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d1590;
        sub_140805b00((void *)v1 + 8);
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
    }
    return v1;
}
