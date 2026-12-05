#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588fc50.h"
#include "unsorted/14045ca60.h"
#include "unsorted/141b9b900.h"
#include "unsorted/143aa1870.h"

void class_146527878::sub_14588fc50(void *a2, uint16_t a3)
{
    uint64_t v1;
    void *v2;

    if (this->f0x8_64 == 0) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + v1;
        if ((uint8_t)sub_141b9b900(((struct s_140008d40_0 *)(*(uint64_u *)(((char *)(v2)) + 32))), *(uint16_u *)(((char *)(v2)) + 40)) != 0) break;
        v1 = v1 + 96;
        if ((uint64_t)((uint32_t)a3 << 5) * 3 == v1) {
            return;
        }
    }
    this->sub_143aa3800(); return;
}
