#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff4890.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1406f7060.h"
#include "unsorted/144d9f7c0.h"

int8_t sub_141ff4890(struct class_1463c2af0 *a1)
{
    uint8_t v1, v4, v6;
    void *v2, *v5;
    struct s_141ff4890_33 *v3;

    v1 = a1->f0x439_8;
    if (v1 == 0) {
        if (*(uint8_t *)&g_148011520 != 1) {
            v2 = (void *)a1 + 1083;
        } else {
            v3 = (struct s_141ff4890_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 == NULL) {
                v4 = a1->f0x43b_8;
                goto L_b10;
            }
            if (v3->f0x62be_8 > 3) {
                a1->f0x43b_8 = 2;
                v5 = (void *)&g_1463cb570;
                goto L_b6;
            }
            v2 = (void *)a1 + 1083;
        }
        *(uint8_t *)v2 = 1;
        v5 = (void *)&g_1463cb574;
        goto L_b6;
    }
    a1->f0x43b_8 = v1;
    v4 = v1;
L_b10:
    if (v4 != 2) {
        v5 = (void *)&g_1463cb574;
    } else {
        v5 = (void *)&g_1463cb570;
    }
L_b6:
    sub_1402f0750(a1->f0x280_64, *(uint32_u *)v5);
    v6 = a1->f0x43b_8;
    a1->f0x43a_8 = v6;
    return v6;
}
