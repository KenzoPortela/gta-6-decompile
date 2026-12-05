#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144435b00.h"
#include "unsorted/140003ab0.h"

void sub_144435b00(struct s_144435b00_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_144435b40(((a2 & 0xffff) << 2) + a1->f0x8_64);
    sub_144435b40(((a3 & 0xffff) << 2) + a1->f0x8_64); return;
}

int32_t sub_144435b40(void *a1)
{
    uint32_t v1, v2;
    bool v3;

    do {
        v1 = *(uint32_u *)a1;
        v2 = *(uint32_u *)a1;
        v3 = v1 == v2;
        *(uint32_u *)a1 = v3 ? (uint16_t)(v1 - 1) | (v1 & 0xffff0000) : v2;
    } while (v1 != v2);
    return v3 ? (uint64_t)v1 : (uint64_t)v2;
}
