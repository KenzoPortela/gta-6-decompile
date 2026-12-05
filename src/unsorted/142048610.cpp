#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142048610.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int32_t class_1464f4f10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_142048610_32 *v1;
    struct s_142048610_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_1406e5f20_0 *v6;
    uint32_t v7;

    v1 = (struct s_142048610_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048610_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xf8_16;
    if (v3 == 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)v2->f0xf0_64;
    v5 = 0;
    do {
        v6 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 == NULL) goto continue_b11;
        v7 = this->f0x14_32;
        if ((*(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(v7 >> 5) << 2) + 24) >> (v7 & 0x1f)) & 1) goto continue_b11;
        if (this->f0x18_8 != 0) {
            return 0;
        }
        if (this->f0x19_8 == 1) {
            if ((uint8_t)sub_1406e5f20(v6, 0, 0) != 0) {
                return 0;
            }
        }
    continue_b11:
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    rdi = 0;
    return (rdi & 0xffffffffffffff00) | 1;
}
