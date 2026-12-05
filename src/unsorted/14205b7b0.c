#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205b7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/141a02150.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1454dcdb0.h"

void sub_14205b7b0(uint64_t a1)
{
    void *v1, *v2, *v6, *v13;
    uint32_t v3, v5, v8, v9, v11, v14;
    uint64_t v4, v12;
    struct s_14205b7b0_32 *v7;
    struct s_14205b7b0_33 *v10;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v1) != 0) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_1454dcdb0(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 96);
        sub_141a02150(v6, v1);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_14205b7b0_32 *)sub_144eb3780(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)sub_144db6280(v7->f0x8_64);
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = (struct s_14205b7b0_33 *)sub_144db6390((void *)v7 + 64, v9);
        if (v10 == NULL) goto continue_b8;
        v11 = v10->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v11) + 16) & 2) != 0) goto continue_b8;
        v12 = sub_1454dcdb0(v11);
        if (v12 != 0) {
            v13 = (void *)(v12 + 96);
            sub_141a02150(v13, v10);
        }
    continue_b8:
        v14 = v9 + 1;
        v9 = v14;
    } while (v8 != v9);
    return;
}
