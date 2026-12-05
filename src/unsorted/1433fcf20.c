#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433fcf20.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1417184c0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145145d00.h"
#include "unsorted/1452471c0.h"

void sub_1433fcf20(struct class_146401200 *a1, void *a2, struct s_144ffb0b0_0 *a3, uint8_t a4)
{
    struct s_1433fcf20_32 *v1;
    struct s_144d9e2f0_0 *v2;
    uint8_t v3;
    uint64_t v4;
    void *v5;

    if (a4 <= 3) {
        v1 = (struct s_1433fcf20_32 *)a1->f0xa0_64;
        if ((uint8_t)sub_1452471c0(v1, 18) != 0) {
            if ((uint8_t)sub_144ee2e60(a1, 18) == 0) {
                if ((uint8_t)sub_145146220(v1, 0) != 0) {
                    if ((uint8_t)sub_144db7b20(v1->f0x9c_32) == 0 && (a1->f0x642_8 & 2) == 0) {
                        v2 = (struct s_144d9e2f0_0 *)sub_145146ef0(a2, 0xe4e4ad46, 0, 1);
                        if (v2 == NULL) {
                            if ((a1->f0x644_8 & 1) != 0) {
                                return;
                            }
                            v3 = 1;
                        } else {
                            v4 = sub_14171b0b0(v2);
                            if ((uint8_t)v4 == (a1->f0x644_8 & 1)) {
                                return;
                            }
                            v3 = v4;
                        }
                        v5 = (void *)a1 + 1604;
                        goto L_b11;
                    }
                }
            }
        }
    }
    if ((a1->f0x644_8 & 1) == 0) {
        return;
    }
    v3 = 0;
    v5 = (void *)a1 + 1604;
L_b11:
    sub_144ffb0b0(a3, 0xe4e4ad46, v3);
    *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfe) | v3;
    return;
}
