#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459666f0.h"
#include "unsorted/140f22120.h"
#include "unsorted/140f22150.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

struct class_1466e14f0 *class_1466e14f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}

void class_1466e14f0::dtor()
{
    struct s_145966720_32 *v1;

    this->vt = (void *)&g_1466e14f0;
    v1 = (struct s_145966720_32 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1459e60c0(v1->f0x8_64, v1->f0x12_16);
        sub_144d9c130(v1, 24); return;
    }
    return;
}
