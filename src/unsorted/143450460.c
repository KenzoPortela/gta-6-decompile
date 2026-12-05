#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143450460.h"
#include "unsorted/1406819e0.h"

uint64_t sub_143450460(struct class_146409f00 *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (v3 != 0) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = VCALL(v1, 11)(v1, v3);
        a1->f0x527_8 = 1;
    }
    return v4;
}
