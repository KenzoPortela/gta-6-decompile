#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428408d0.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1452f0240.h"

uint64_t sub_1428408d0(struct s_1428408d0_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1428408d0_33 *v2;

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1428408d0_33 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616));
    if (v2 != NULL) {
        v2 = (struct s_1428408d0_33 *)v2->f0x128_64;
        if (v2 != NULL && (*(uint8_t *)((void *)v2 + 176) & 0x20) != 0) {
            return sub_1450718b0(a1, 1);
        }
    }
    return (uint64_t)v2;
}
