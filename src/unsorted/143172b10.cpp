#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143172b10.h"
#include "unsorted/143172ac0.h"
#include "unsorted/144fe4690.h"

uint64_t class_1463d27e0::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143172b10_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_143172b10_32 *)a5;
    if (v1 != NULL) {
        v1 = (struct s_143172b10_32 *)v1->f0x228_64;
        if (v1 != NULL) {
            v2 = (void *)a7;
            local_18 = *(uint128_t *)((void *)this + 16);
            v1 = (struct s_143172b10_32 *)sub_144fe4690((void *)v1 + (uint64_t)*(uint32_u *)((void *)v1 + 16) * 48 + 24, *(uint32_u *)v2, &local_18);
        }
    }
    return (uint64_t)v1;
}
