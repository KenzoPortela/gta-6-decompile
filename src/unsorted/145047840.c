#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145047840.h"
#include "unsorted/140b444b0.h"
#include "unsorted/140b793c0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/145047900.h"
#include "unsorted/145073c10.h"

uint64_t class_1466496f0__vf4(void)
{
    uint64_t rbx;
    struct s_145047840_32 *v1;
    uint32_t v2, v5, v7;
    uint8_t v3;
    uint64_t v4;
    struct s_145047840_35 *v6;
    void *v8;

    v1 = (struct s_145047840_32 *)sub_145047900();
    v2 = v1->f0x98_32;
    if (*(uint8_t *)(sub_145073c10() + 3054) == 1) {
        v3 = (uint8_t)sub_140b79480(0);
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) == 1) {
        v4 = sub_140b444b0(0);
    } else {
        v4 = 0;
    }
    v5 = v1->f0xa0_32;
    v6 = (struct s_145047840_35 *)sub_145073c10();
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (v6->f0xbf3_8 != 0) {
        return v7;
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) == 1) {
        if (*(uint8_t *)(sub_145073c10() + 3060) != 0) {
            return v7;
        }
    }
    if (v1->f0xe9_8 == 1) {
        v8 = (void *)sub_144e76200();
        return VCALL(v8, 22)(v8);
    }
    return (uint32_t)((rbx & 0xffffffffffffff00) | (uint8_t)((v3 != 0 ? v5 : ((uint8_t)v4 != 0 ? v5 : v2)) == 2));
}
