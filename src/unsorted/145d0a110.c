#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a110.h"
#include "unsorted/1408b8700.h"
#include "unsorted/14204a840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1240.h"

struct class_146355420 *sub_145d0a110(void)
{
    struct class_146355420 *v1;

    v1 = (struct class_146355420 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146355420;
        sub_1408b8700((void *)v1 + 16);
    }
    return v1;
}
