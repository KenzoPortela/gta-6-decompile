#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144553610.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/143d56cd0.h"
#include "unsorted/144ebbf10.h"

uint64_t sub_144553610(struct s_144553610_0 *a1)
{
    uint32_t v1;
    struct s_144553610_33 *v2;
    uint8_t v3, v4;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_144553610_33 *)sub_144ebbf10(v1);
    if (v2 != NULL) {
        v2 = (struct s_144553610_33 *)sub_143d56cd0(v2->f0x2c4_32, v2->f0x2c8_64, a1->f0x178_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v3 = a1->f0x17c_8;
            if ((v3 & 0x10) != 0) {
                v2 = (struct s_144553610_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
            } else {
                v4 = v3 | 8;
                a1->f0x17c_8 = v4;
                v2 = (struct s_144553610_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
            }
        }
    }
    return (uint64_t)v2;
}
