#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e86990.h"
#include "unsorted/14011f640.h"
#include "unsorted/142722a60.h"
#include "unsorted/143e26d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a63eb0.h"

void class_1466976a0::vf4()
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_143e26d40_0 *v5;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        sub_145a63f10(((struct class_1466975c0 *)(this))); return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140123730_33 *)(*(ptr_u *)(this->f0x10_64 + v2)));
        if (v5 != NULL) {
            sub_143e26d40(v5);
            sub_144d9c130(((uint64_t)(v5)));
            v3 = this->f0x18_16;
        }
        v4 = v4 + 1;
        if (v4 >= v3) break;
        v2 = v2 + 16;
    }
    sub_145a63f10(((struct class_1466975c0 *)(this))); return;
}
