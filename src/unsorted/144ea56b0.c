#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea56b0.h"
#include "unsorted/140517bd0.h"

int32_t sub_144ea56b0(struct class_1463d74d0 *a1, int32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint16_t v2;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 1) + 8;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 - 1;
    return (uint32_t)((rax & 0xffffffffffff0000) | v2) - 1;
}
