#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ec660.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1420ec620.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466032f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec660_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420ec660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xe8_32 & 0x380000) == 0x180000;
    }
    return v2;
}
