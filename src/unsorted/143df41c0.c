#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df41c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140040870.h"

uint64_t sub_143df41c0(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    bool v3;

    v1 = *(uint32_u *)a1;
    for (;;) {
        v2 = *(uint32_u *)a1;
        v3 = (uint32_t)v1 == v2;
        *(uint32_u *)a1 = v3 ? (uint32_t)v1 | a2 : v2;
        v4 = v3 ? v1 : (uint64_t)v2;
        if ((uint32_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    return v4;
}

void sub_143df41d0(struct s_143df41d0_0 *a1)
{
    struct s_143df41d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df41d0_32 *)a1->f0x0_64;
    v2 = sub_143df41c0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return;
}

uint64_t sub_143df4200(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    bool v3;

    v1 = *(uint64_u *)a1;
    for (;;) {
        v2 = *(uint64_u *)a1;
        v3 = v1 == v2;
        *(uint64_u *)a1 = v3 ? v1 | a2 : v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    return v4;
}

void sub_143df4220(struct s_143df4220_0 *a1)
{
    struct s_143df4220_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4220_32 *)a1->f0x0_64;
    v2 = sub_143df4200(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

void sub_143df4250(struct s_143df4250_0 *a1)
{
    struct s_143df4250_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4250_32 *)a1->f0x0_64;
    v2 = sub_143df41c0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return;
}
