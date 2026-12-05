#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e70150.h"
#include "unsorted/14020a340.h"
#include "unsorted/140fa8740.h"

int8_t sub_144e70150(uint32_t a1)
{
    struct s_144e70150_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_148fdce30;
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    v4 = v1->f0x8_32;
    if (v3 < v4) {
        v5 = 0;
    } else {
        v5 = v3 - v4 < v1->f0x10_32;
    }
    return v5;
}
