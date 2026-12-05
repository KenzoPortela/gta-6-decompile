#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863c90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14591c270.h"

void sub_145863c90(struct class_14666e750 *a1)
{
    struct s_145863c90_32 *v1;
    struct s_145863c90_33 *v2;
    struct class_146674170 *v3;
    struct s_140d498f0_0 *v4;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[144];

    if (a1->f0x187_8 != 0) {
        return;
    }
    a1->f0x187_8 = 1;
    v1 = (struct s_145863c90_32 *)a1->f0x10_64;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_c8)), v1);
    v2 = (struct s_145863c90_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_c8)));
    if (v2 != NULL) {
        if (((uint64_t)(sub_144f92f40(v2->f0xc_32, ((void *)(v2->f0x10_64)), v2->f0x1c_32))) != (uint64_t)v1) goto L_b7;
    }
    v3 = (struct class_146674170 *)sub_14130ca10();
    if (v3 != NULL) {
        ((struct class_146674170 *)(v3))->ctor(0, 8);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v3)), 1);
L_b7:
    v4 = (struct s_140d498f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 != NULL) {
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_a8);
        *(uint64_u *)&local_b8[8] = 2;
        *(uint64_u *)local_b8 = 0x3f00000000000000;
        sub_140d498f0(v4, ((struct s_14040bfb0_1 *)(local_b8)), ((struct class_1461bf888 *)(local_a8)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_c8)));
    return;
}
