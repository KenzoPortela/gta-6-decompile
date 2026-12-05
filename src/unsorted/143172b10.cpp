#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143172b10.h"
#include "unsorted/140003340.h"
#include "unsorted/143172ac0.h"
#include "unsorted/144fe4690.h"

void class_1463d27e0::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143172b10_32 *v1;
    struct s_143172b10_33 *v2;
    void *v3;
    uint128_t local_18;

    v1 = (struct s_143172b10_32 *)a5;
    if (v1 != NULL) {
        v2 = (struct s_143172b10_33 *)v1->f0x228_64;
        if (v2 != NULL) {
            v3 = (void *)a7;
            local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), *(uint32_u *)v3, &local_18);
        }
    }
    return;
}
