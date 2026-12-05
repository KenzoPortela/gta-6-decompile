#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b4d1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14020c490.h"
#include "unsorted/143b0fc90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452feab0.h"

uint64_t sub_142b4d1b0(struct s_142b4d1b0_0 *a1)
{
    void *rax;
    uint8_t v1;

    if (a1 == NULL) {
        return   (uint64_t)rax;
    }
    v1 = a1->f0x30_8;
    if (v1 == 4) {
        rax = (void *)sub_1452feab0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_143b0fc90)(rax);
        }
    } else if (v1 != 3) {
        rax = (void *)(uint64_t)v1;
    } else {
        rax = (void *)sub_144da10f0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14020cc30)(rax, 2);
        }
    }
    return   (uint64_t)rax;
}
