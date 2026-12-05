#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a4710.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1440ca4c0.h"
#include "unsorted/144f9fd70.h"

void sub_1414a4710(struct s_1414a4710_0 *a1, uint32_t a2, void *a3)
{
    struct s_1414a4710_32 *v1;

    *(uint128_t *)a3 = 0;
    v1 = (struct s_1414a4710_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1414a4760(v1->f0x1e0_64, a2, a3); return;
}

int32_t sub_1414a4760(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    bool v1;

    v1 = a1 != NULL;
    if (v1) {
        rax = sub_1440ca930(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v1 & (uint8_t)rax);
}
