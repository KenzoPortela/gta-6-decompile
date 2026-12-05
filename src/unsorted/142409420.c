#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142409420.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006b940.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1405db320.h"
#include "unsorted/1405dc900.h"
#include "unsorted/14140be00.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452cbb00.h"

void sub_142409420(struct s_142409420_0 *a1, uint32_t a2, struct s_1452cd690_0 *a3)
{
    uint8_t v1, v2, v3, v4;

    sub_140004b40(&g_1475963d8);
    if (a3 == NULL) {
        sub_144d9dab0(&g_1475963d8); return;
    }
    if ((uint8_t)a2 == 0) {
        v1 = a1->f0xc_8;
        v2 = v1;
        if ((v1 & 8) != 0) {
            if (*(uint8_t *)&g_1475946e8 == 0) {
                sub_1452cd690(a3, 1, 0xffffffff, -1.0f);
                v2 = a1->f0xc_8;
            }
            *(uint8_t *)&g_1475963f8 = 0;
            a1->f0x8_32 = 0;
        }
        a1->f0xc_8 = v2 & 0xf7;
    } else {
        if (*(uint8_t *)&g_1475963f8 != 0) {
            sub_144d9dab0(&g_1475963d8); return;
        }
        v3 = a1->f0xc_8;
        if ((v3 & 8) == 0) {
            if (*(uint8_t *)&g_1475946e8 != 0) {
                v4 = v3;
            } else {
                sub_1405dc900(a3, 1, 0x44d01855, -1.0f);
                v4 = a1->f0xc_8;
            }
            a1->f0xc_8 = v4 | 8;
            *(uint8_t *)&g_1475963f8 = 1;
            a1->f0x8_32 = 500;
        }
    }
    sub_144d9dab0(&g_1475963d8); return;
}
