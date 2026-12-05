#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b2c40.h"
#include "unsorted/140007d70.h"
#include "unsorted/140358c00.h"
#include "unsorted/1420b2bd0.h"

int8_t class_1465ab680::vf9()
{
    struct s_1420b2c40_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1420b2c40_32 *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140007d70(((struct class_1465fb480 *)(v1->f0x40_64)));
        v2 = v3 != 0;
    }
    return v2;
}
