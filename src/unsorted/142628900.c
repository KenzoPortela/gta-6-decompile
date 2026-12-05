#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628900.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1450cb0e0.h"

void sub_142628900(struct s_142628900_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1432a8190_0 *v4;
    struct s_1450cb0e0_0 *v7;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 == NULL) goto continue_b6;
            if ((uint8_t)sub_144ef3fe0(v4) != 0) goto continue_b6;
            if ((uint8_t)sub_144ef4040(v4) == 0) {
                sub_1432a8190(v4);
            }
        continue_b6:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x10_64;
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 3;
            do {
                v7 = *(ptr_u *)v1;
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, v1);
                }
                *(uint64_u *)v1 = 0;
                v1 = v1 + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
            v1 = (void *)a1->f0x10_64;
        }
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
