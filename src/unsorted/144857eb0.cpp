#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144857eb0.h"
#include "unsorted/1400601e0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/144e659e0.h"

int8_t class_1461de490::vf14(void *a2)
{
    struct s_144857eb0_32 *v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_144857f50_1 *v5;

    if (*(uint8_t *)a2 != 15) {
        return 0;
    }
    v1 = (struct s_144857eb0_32 *)this->f0x168_64;
    if (v1->f0x25_8 == 0) {
        return 0;
    }
    v2 = ((char *)(a2)) + 37;
    v3 = ((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)v2;
    v4 = 0;
    do {
        if ((uint8_t)v3 == 0) {
            v3 = 0;
        } else {
            v5 = ((struct s_1400601e0_33 *)(((char *)(a2)) + 38));
            v6 = 0;
            do {
                v7 = sub_144857f50(((struct s_1400601e0_33 *)(((char *)((void *)v1)) + v4 * 13 + 38)), v5);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
                v3 = *(uint8_t *)v2;
                v6 = v6 + 1;
                v5 = ((struct s_1400601e0_33 *)(((char *)((void *)v5)) + 13));
            } while (v6 < v3);
            v1 = (struct s_144857eb0_32 *)this->f0x168_64;
        }
        v4 = v4 + 1;
    } while (v4 < v1->f0x25_8);
    return 0;
}

int8_t sub_144857f50(struct s_144857f50_0 *a1, struct s_144857f50_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x8_8 == a2->f0x8_8) {
        v1 = sub_144e66270(a1->f0x4_32);
        if ((uint32_t)v1 == (uint32_t)sub_144e66270(a2->f0x4_32)) {
            v2 = a1->f0x0_32;
            return v2 == a2->f0x0_32;
        }
    }
    return 0;
}
