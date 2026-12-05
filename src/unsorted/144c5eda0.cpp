#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5eda0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140218100.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144c5ec00.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

int32_t class_146713610::vf14()
{
    uint32_t v1;
    void *v2;
    struct s_140243830_0 *v3;
    uint64_t local_28;

    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        v1 = 5;
    } else {
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
            v1 = 5;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_28);
            v3 = (struct s_140243830_0 *)local_28;
            if (v3 == NULL) {
                v1 = 5;
            } else {
                sub_1402422a0(((struct class_1466fe7f0 *)(this)), v3);
                v1 = 2;
            }
        }
    }
    return v1;
}
