#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363e520.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1402b5680.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/14363dd60.h"
#include "unsorted/14363df50.h"
#include "unsorted/14363e470.h"
#include "unsorted/144e6d7e0.h"

void class_146484160::vf1(struct s_1400704c0_1 *a2, struct s_1402d7320_0 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6, v8;
    struct s_14363e520_32 *v7;
    struct s_14363df50_2 *v9;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = this->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x10_64;
    if (v2 == v1) {
        v6 = (uint64_t)v4 << 2;
        for (;;) {
            v7 = (struct s_14363e520_32 *)sub_1402d7320(a3, v5);
            if (((v7 == a4) | (v7 == NULL)) != 0) goto continue_b11;
            if ((uint8_t)sub_14363df50(a2, a3, v7, v2, v1, ((uint64_t)(v3))) == 0) {
                sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + 16 + (uint64_t)*(uint32_u *)v3 * 2520)), v7->f0x10_32);
            }
        continue_b11:
            if (v6 == 4) {
                return;
            }
            v5 = ((char *)(v5)) + 4;
            v6 = v6 - 4;
        }
    }
    v8 = (uint64_t)v4 << 2;
    do {
        v9 = (struct s_14363df50_2 *)sub_1402d7320(a3, v5);
        if (((v9 == a4) | (v9 == NULL)) == 0) {
            sub_14363df50(a2, a3, v9, v2, v1, ((uint64_t)(v3)));
        }
        v5 = ((char *)(v5)) + 4;
        v8 = v8 - 4;
    } while (v8 != 0);
    return;
}
