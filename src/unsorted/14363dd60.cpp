#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363dd60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140070440.h"
#include "unsorted/1402b5680.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/14363dd30.h"
#include "unsorted/14363df50.h"
#include "unsorted/144e6d7e0.h"

void class_1464841c0::vf1(struct s_1400704c0_1 *a2, uint64_t a3, struct s_1400535c0_34 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5;
    void *v3, *v7;
    uint64_t v4, v8, v10;
    struct s_14363dd60_3 *v6;
    struct s_14363dd60_32 *v9;
    struct s_14363df50_2 *v11;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if (this->f0xc_32 == 0) {
        sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + (uint64_t)*(uint32_u *)v3 * 2520 + 16)), 0); return;
    }
    v4 = VCALL(a4, 5)(a4, 0xcb4d43a7);
    v5 = this->f0xc_32;
    v6 = (uint8_t)v4 != 0 ? a4 : NULL;
    if (v5 == 0) {
        return;
    }
    v7 = (void *)this->f0x10_64;
    if (v1 == v2) {
        v8 = (uint64_t)v5 << 2;
        for (;;) {
            v9 = (struct s_14363dd60_32 *)sub_1402d7320(((struct s_1402d7320_0 *)(v6)), v7);
            if (v9 == NULL) goto continue_b13;
            if ((uint8_t)sub_14363df50(a2, v6, v9, v1, v2, ((uint64_t)(v3))) == 0) {
                sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + 16 + (uint64_t)*(uint32_u *)v3 * 2520)), v9->f0x10_32);
            }
        continue_b13:
            if (v8 == 4) {
                return;
            }
            v7 = ((char *)(v7)) + 4;
            v8 = v8 - 4;
        }
    }
    v10 = (uint64_t)v5 << 2;
    do {
        v11 = (struct s_14363df50_2 *)sub_1402d7320(((struct s_1402d7320_0 *)(v6)), v7);
        if (v11 != NULL) {
            sub_14363df50(a2, v6, v11, v1, v2, ((uint64_t)(v3)));
        }
        v7 = ((char *)(v7)) + 4;
        v10 = v10 - 4;
    } while (v10 != 0);
    return;
}
