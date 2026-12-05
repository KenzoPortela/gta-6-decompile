#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421105b0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140e13370.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f9e650.h"
#include "unsorted/1451cf5c0.h"
#include "unsorted/1453a58f0.h"

uint64_t class_146679460::vf3(void *a2)
{
    struct s_1421105b0_32 *v1;
    uint8_t v2, v8;
    uint64_t v3, v4, v5, v6, v7;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_1421105b0_32 *)this->f0x8_64;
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
    if (v5 == (uint64_t)sub_1453a5bc0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
    }
    v6 = this->f0x78_64;
    if (((v6 == (uint64_t)sub_1451cf5c0) | (v6 == (uint64_t)sub_144f9e650)) != 0) {
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
    }
    if (v6 != (uint64_t)sub_1453a5bc0) {
        v7 = this->f0x90_64;
        v8 = v7 == (uint64_t)sub_144f9e650;
        if (((v7 == (uint64_t)sub_1451cf5c0) | v8) != 0) {
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc001a);
        }
        if (v7 != (uint64_t)sub_1453a5bc0) {
            return ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v8;
        }
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
    }
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xd001a);
}
