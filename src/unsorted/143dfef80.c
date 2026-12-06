#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfef80.h"
#include "unsorted/140095400.h"

int8_t sub_143dfef80(float a1)
{
    return as_f32(0xff800000) >= a1;
}

int8_t sub_143dfef90(struct s_143dfef90_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfef80(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
