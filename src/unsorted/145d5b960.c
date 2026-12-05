#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5b960.h"
#include "unsorted/140004330.h"
#include "unsorted/140051a70.h"
#include "unsorted/140080df0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450efd40.h"

int32_t sub_145d5b960(uint32_t a1)
{
    uint64_t rdi;
    struct s_145d5b960_32 *v1;
    uint64_t v2;
    struct s_145d5b960_33 *v3;
    struct s_145d5b960_34 *v4;
    uint8_t v5;

    v1 = (struct s_145d5b960_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145d5b960_33 *)sub_140051a70(v1->f0x650_64);
        if (v3 != NULL) {
            if ((v3->f0xd0_32 & 0x1fc0000) != 0x80000) {
                v2 = (rdi & 0xffffffffffffff00) | 1;
            } else {
                v2 = (rdi & 0xffffffffffffff00) | ((v3->f0x2f8_8 & 8) >> 3);
            }
        } else {
            v2 = 0;
        }
    }
    v4 = (struct s_145d5b960_34 *)sub_1450f21c0(a1);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x11_8 & 8) >> 3;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v5);
}
