#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874050.h"
#include "unsorted/141adecc0.h"
#include "unsorted/144d9a260.h"

struct class_1463a2130 *sub_145874050(void)
{
    struct class_1463a2130 *v1;

    v1 = (struct class_1463a2130 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_1463a2130 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2130 *class_1463a2130::ctor()
{
    this->vt = (void *)&g_1463a2130;
    *(uint128_u *)((void *)this + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xffffffff;
    return this;
}
