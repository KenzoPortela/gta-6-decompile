#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420f000.h"
#include "unsorted/140001000.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140831430.h"
#include "unsorted/140ba3fa0.h"
#include "unsorted/1452f7180.h"

uint64_t sub_14420f000(struct s_14420f000_0 *a1, struct s_14420f000_1 *a2)
{
    struct s_14420f000_32 *v1, *v5;
    struct s_14420f000_34 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_14420f000_32 *)a1->f0x270_64;
    if (v1->f0xf4_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14420f000_32 *)sub_140ba41f0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14420f000_32 *)sub_1452f7180(a2->f0x4_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 16);
            v3 = v2->f0x34c_32;
            v4 = !((v3 >> 13) & 1) & (((v3 & 0x20) | (v2->f0x348_32 & 0x10)) != 0);
            if (v4 != 1) {
                v1 = (struct s_14420f000_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
            } else {
                v5 = (struct s_14420f000_32 *)a1->f0x270_64;
                v1 = (struct s_14420f000_32 *)sub_14030a660(a1->f0x910_64, v5->f0xf4_32, 1.0f, v5->f0xf8_32, 0);
            }
        }
    }
    return (uint64_t)v1;
}
