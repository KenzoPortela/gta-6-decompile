#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4c920.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f37d70.h"
#include "unsorted/145447430.h"

int8_t sub_143d4c920(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v8, v9;
    uint32_t v3, v7;
    struct s_143d4c920_32 *v4;
    struct s_145447430_0 *v5;
    void *v6;
    struct s_143d4c920_33 *v10;
    struct s_143d4c920_34 *v11;
    uint8_t local_140[16];
    uint8_t local_130[256];

    if (a2 == 0) {
        return 0;
    }
    v1 = 1;
    do {
        v2 = (uint64_t)a1 + 96 + v1 * 112;
        v3 = *(uint32_u *)(v2 + 36);
        if ((~v3 & 0x3fffff) == 0) goto continue_b14;
        v4 = *(ptr_u *)&g_14ab7ee48;
        v5 = (struct s_145447430_0 *)sub_144f37d70(v4->f0x0_32, v4->f0x8_64, v3, *(uint32_u *)(v2 + 40));
        if (v5 == NULL) goto continue_b14;
        *(ptr_u *)&local_140[8] = local_130;
        *(uint64_u *)local_140 = 32;
        sub_145447430(v5, local_140);
        v6 = *(ptr_u *)&local_140[8];
        v7 = *(uint32_u *)&local_140[4];
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v7 == 0) {
            v8 = v7;
        } else {
            v8 = (uint64_t)v7 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v6 + v9);
                if (v10 == NULL) goto continue_b9;
                v11 = (struct s_143d4c920_34 *)v10->f0x38_64;
                if (v11 != NULL && v11->f0x10_32 == a2) {
                    rbp = 0;
                    goto L_b12;
                }
            continue_b9:
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    L_b12:
        *(uint32_u *)&local_140[4] = 0;
        if ((void *)local_130 != v6 && v6 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v8);
        }
        if ((uint8_t)rbp == 0) {
            return 1;
        }
    continue_b14:
        v1 = v1 + 1;
    } while (v1 != 8);
    return 0;
}
