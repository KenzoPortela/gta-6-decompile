#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142110700.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f9e650.h"
#include "unsorted/1451cf5c0.h"
#include "unsorted/1453a58f0.h"

uint64_t class_146679430::vf3(void *a2)
{
    struct s_142110700_32 *v1;
    uint8_t v2, v7;
    uint64_t v3, v4, v5, v6;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_142110700_32 *)this->f0x8_64;
    v2 = v1->f0x14_8 & 0xfe;
    if (v2 != 12) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = this->f0x30_64;
    if (((v3 == (uint64_t)sub_1451cf5c0) | (v3 == (uint64_t)sub_144f9e650)) != 0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
    }
    if (v3 == (uint64_t)sub_1453a5bc0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
    }
    v4 = this->f0x48_64;
    if (((v4 == (uint64_t)sub_1451cf5c0) | (v4 == (uint64_t)sub_144f9e650)) != 0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
    }
    if (v4 == (uint64_t)sub_1453a5bc0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
    }
    v5 = this->f0x60_64;
    if (((v5 == (uint64_t)sub_1451cf5c0) | (v5 == (uint64_t)sub_144f9e650)) != 0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
    }
    if (v5 != (uint64_t)sub_1453a5bc0) {
        v6 = this->f0x78_64;
        v7 = v6 == (uint64_t)sub_144f9e650;
        if (((v6 == (uint64_t)sub_1451cf5c0) | v7) != 0) {
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
        }
        if (v6 == (uint64_t)sub_1453a5bc0) {
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
        }
        return ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v7;
    }
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
}
