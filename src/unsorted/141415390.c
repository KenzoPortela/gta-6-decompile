#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141415390.h"
#include "unsorted/140001000.h"
#include "unsorted/140087ad0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/141415480.h"
#include "unsorted/144eaa5c0.h"

void sub_141415390(void *a1)
{
    uint32_t v1;
    struct s_141415390_32 *v2;
    struct s_1401d89d0_1 *v3;
    struct s_141415390_33 *v4;
    struct s_141415400_0 *v5;

    v1 = 0;
    do {
        v2 = (struct s_141415390_32 *)sub_140087ad0(a1 + 5136, v1);
        if (v2 == NULL) goto continue_b2;
        v3 = (struct s_1401d89d0_1 *)v2->f0x0_64;
        if (v3 == NULL) goto continue_b2;
        v4 = (struct s_141415390_33 *)sub_1401d89d0((void *)v2 + 128, v3);
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_141415400_0 *)sub_144eaa5c0(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_141415400(v5, v2);
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 18);
    return;
}

void sub_141415400(struct s_141415400_0 *a1, struct s_141415420_0 *a2)
{
    uint64_t rax;
    uint8_t v1;
    bool v2;

    v1 = a1->f0x2059_8;
    v2 = v1 == 1;
    a1->f0x2059_8 = v2 ? 0 : v1;
    if ((uint8_t)(v2 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v1) == 0) {
        return;
    }
    sub_141415420(a2); return;
}

void sub_141415420(struct s_141415420_0 *a1)
{
    struct s_1401d89d0_1 *v1;
    struct s_141415480_0 *v2;

    v1 = (struct s_1401d89d0_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_141415480_0 *)sub_1401d89d0((void *)a1 + 128, v1);
        if (v2 != NULL) {
            a1->f0xbc_32 = (uint32_t)sub_141415480(v2, a1->f0xb4_32);
            a1->f0xc0_32 = (uint32_t)sub_141415480(v2, a1->f0xb8_32);
        }
    }
    return;
}
