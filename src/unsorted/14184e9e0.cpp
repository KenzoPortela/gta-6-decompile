#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184e9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/14041fe20.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f7430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14184ea30_0 *v1;
    void *v2;

    v1 = (struct s_14184ea30_0 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (void *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14184ea30(v1, v2);
}

int8_t sub_14184ea30(struct s_14184ea30_0 *a1, void *a2)
{
    struct s_14184ea30_32 *v1;
    uint64_t v2, v6;
    struct s_14184ea30_33 *v3;
    uint32_t v4;
    void *v5;
    struct s_14184ea30_34 *v7;
    bool v8;
    uint8_t v9;

    v1 = (struct s_14184ea30_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 2 || ((a2 != NULL) & (v1 != a2)) != 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140d23460(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14184ea30_33 *)sub_140420340(((void *)(v2)));
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        v8 = v7->f0xf8_64 == (uint64_t)a1;
        v9 = v8;
        if (v8) {
            return v9;
        }
        if ((uint64_t)v4 - 1 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v9;
}
