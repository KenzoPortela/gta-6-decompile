#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c5b20.h"
#include "unsorted/144d9a260.h"

void sub_1428c5b20(void)
{
    struct class_1462fd408 *v1;

    v1 = (struct class_1462fd408 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1462fd408 *)(v1))->ctor();
    }
    return;
}

void sub_1428c5b50(uint64_t a1, struct class_1462fd408 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd408 *)(a2))->ctor(); return;
}

struct class_1462fd408 *class_1462fd408::ctor()
{
    this->vt = ((struct class_1462fd408_vtbl *)((void *)&g_1462fd408));
    this->f0x54_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 50) = v256(0, 0, 0, 0);
    return this;
}
