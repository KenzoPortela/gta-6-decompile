#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142067e40.h"
#include "unsorted/140005970.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/141832f20.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f91750.h"
#include "unsorted/145049640.h"

uint64_t sub_142067e40(struct s_142067e40_0 *a1, uint16_t a2, struct s_142067e40_2 *a3)
{
    struct s_142067e40_33 *v1;
    struct s_142067e40_34 *v2;
    struct s_142067e40_32 *v3;
    uint64_t v4, v6;
    struct s_141833380_0 *v5;

    if (a2 != 4) {
        if (a2 != 128) {
            v1 = (struct s_142067e40_33 *)(uint64_t)a2;
        } else {
            v2 = *(ptr_u *)&g_14ab83d78;
            v1 = (struct s_142067e40_33 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, a3->f0x0_16);
            if (v1 != NULL && (*(uint8_t *)((void *)v1 + 61) & 0x20) != 0) {
                a1->f0x10_8 = a1->f0x10_8 & 0xfe;
            }
        }
    } else {
        v3 = *(ptr_u *)&g_14ab83d78;
        v4 = sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, a3->f0x0_16);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 61) & 0x20) != 0) {
                a1->f0x10_8 = a1->f0x10_8 | 1;
            }
            if ((*(uint8_t *)(v4 + 59) & 4) != 0) {
                v5 = (struct s_141833380_0 *)sub_145049640(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v5 != NULL) {
                    sub_141833380(v5, 0, 0);
                }
            }
        }
        v1 = (struct s_142067e40_33 *)sub_144f91750(a3->f0x10_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v6 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1e9_8);
        if ((uint8_t)v6 != 0) {
            v1 = (struct s_142067e40_33 *)((v6 & 0xffffffffffffff00) | 1);
        } else {
            v1 = (struct s_142067e40_33 *)(uint64_t)(v1->f0x54_32 >> 31);
        }
        a1->f0x1e9_8 = (uint8_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}
