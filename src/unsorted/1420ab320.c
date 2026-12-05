#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ab320.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401292b0.h"
#include "unsorted/142761770.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f57850.h"

void sub_1420ab320(struct s_1420ab320_0 *a1, struct s_1427619b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_1420ab320_0 *v3;
    struct s_1420ab320_32 *v5;

    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            v3 = (struct s_1420ab320_0 *)sub_144f57850(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                a1 = v3;
                v1 = *(uint8_t *)(v3->f0x188_64 + 192) != 0;
            }
        } else {
            v1 = 0;
        }
    }
    v4 = a1->f0xcc_32;
    if ((~v4 & 0x3fffff) != 0) {
        v5 = (struct s_1420ab320_32 *)sub_144da24a0(&g_14a024230, v4);
        if (v5 != NULL) {
            if ((v1 | (((uint32_t)v5->f0x26_16 & 0x7f8) != 0)) != 0) {
                sub_1427626c0(a2); return;
            }
            return;
        }
    }
    if (v1 == 0) {
        return;
    }
    sub_1427626c0(a2); return;
}
