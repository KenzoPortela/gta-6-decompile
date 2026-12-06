#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4490.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

struct class_1462fe780 *sub_1428c4490(void)
{
    struct class_1462fe780 *v1;

    v1 = (struct class_1462fe780 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_1462fe780;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        sub_1401bd1f0((void *)v1 + 32, 0, 0);
    }
    return v1;
}

void sub_1428c44f0(uint64_t a1, struct class_1462fe780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->vt = (void *)&g_1462fe780;
    sub_1401bd1f0((void *)a2 + 16, 0, 0);
    sub_1401bd1f0((void *)a2 + 32, 0, 0); return;
}

struct class_1462fe780 *class_1462fe780::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1462fe780;
    sub_1403c9020((void *)this + 32);
    sub_1403c9020((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 48);
    }
    return this;
}
