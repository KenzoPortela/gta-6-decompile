#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c9430.h"
#include "unsorted/1406820d0.h"
#include "unsorted/140682120.h"

int32_t class_1461f7d50::vf9()
{
    uint64_t rsi;
    uint64_t v1;
    float v2, v4;
    uint32_t v3;

    v1 = this->f0x20_64;
    v2 = *(float_u *)(((char *)(sub_140682120(((void *)(v1)), 0))) + 8);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0.0f) {
        v4 = *(float_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 8);
        if (v4 == 0.0f) {
            v3 = 0;
        }
    }
    return v3;
}
