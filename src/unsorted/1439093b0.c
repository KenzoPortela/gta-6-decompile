#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439093b0.h"
#include "unsorted/14336d9f0.h"

int32_t sub_1439093b0(struct s_1439093b0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0xbd0de_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((uint8_t)a2 == 0) {
        if (v1 != 0) {
            v2 = sub_143377970(2);
        }
    } else if (v1 == 0) {
        v2 = sub_1433778e0(2);
    }
    a1->f0xbd0de_8 = a2;
    return v2;
}
