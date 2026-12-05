#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce16b0.h"
#include "unsorted/1406817a0.h"

int8_t class_14634e060::vf11()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = VCALL(v1, 1)(v1);
        v2 = (uint32_t)v3 != 2;
    }
    return v2;
}
