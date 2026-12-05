#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3aa20.h"
#include "unsorted/140430810.h"
#include "unsorted/144c3a900.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_1467170e0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c3aa20_32 *v2;
    uint64_t local_18;

    if (((this->f0x88_32 >> 11) & 8) == a3) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 6) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
            v2 = (struct s_144c3aa20_32 *)local_18;
            if (v2 != NULL) {
                v2->f0x140_64 = 0;
            }
        }
    }
    return;
}
