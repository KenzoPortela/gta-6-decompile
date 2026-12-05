#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cb3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140886720.h"
#include "unsorted/14184e430.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/142cea020.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f01370.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1451e9e00.h"

int8_t class_146358720::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1457cb3e0_32 *v1;
    struct s_1457cb3e0_33 *v2, *v6, *v7;
    uint8_t v3;
    struct s_1457cb3e0_34 *v4;
    void *v5;

    v1 = (struct s_1457cb3e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1457cb3e0_33 *)sub_144ef6380(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = (struct s_1457cb3e0_34 *)sub_144f01370(a2, 0, 1);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_144f200a0(v4->f0x68_32);
        }
        v6 = (struct s_1457cb3e0_33 *)v2->f0x40_64;
        if (v6 == NULL) {
            v2 = v6;
        } else {
            v7 = (struct s_1457cb3e0_33 *)sub_1418b15e0(v6->f0x7d0_32, ((void *)(v6->f0x7d8_64)), v5);
            if (v7 != NULL) {
                v2 = (struct s_1457cb3e0_33 *)sub_1457cb480(v2->f0x8_64, ((struct s_14184e430_0 *)(v2->f0x50_64)), ((struct class_1463b7340 *)(v7)));
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
            v2 = v7;
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}

int8_t sub_1457cb480(uint64_t a1, struct s_14184e430_0 *a2, struct s_14184e430_1 *a3)
{
    uint128_t v1;
    bool v2;

    v1 = sub_14184e430(a2, a3);
    v2 = as_f32((uint32_t)v1) >= as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)((a1 & 0xfffffffffffffff0) + 248), 0.0f, 1.0f, 0xbb9a7a5c));
    return v2;
}
