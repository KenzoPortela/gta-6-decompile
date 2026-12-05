#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141393830.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140132370.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140668d50.h"
#include "unsorted/14074ba60.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1413937f0.h"
#include "unsorted/1419f9140.h"

void sub_141393830(struct s_141393830_0 *a1, uint64_t a2)
{
    struct s_141393830_32 *v1;
    struct s_140f980c0_0 *v2;
    struct s_1419f9140_0 *v3;

    if ((uint8_t)a2 != 0 && a1->f0x1e0_8 == 0) {
        sub_1413937f0(a1, 0);
        v1 = (struct s_141393830_32 *)a1->f0x10_64;
        a2 = (uint32_t)a2;
        if (v1 != NULL) {
            v2 = (struct s_140f980c0_0 *)sub_14074ba60(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_140f980c0(v2, 0x57779727) != 0) {
                    v3 = (struct s_1419f9140_0 *)sub_1413938e0(*(uint64_u *)&g_14ab56e30, v1);
                    if (v3 != NULL) {
                        sub_1419f9140(v3, 1);
                    }
                }
            }
        }
    }
    if (a1->f0x1e0_8 != (uint8_t)a2) {
        a1->f0x1e0_8 = a2;
    }
    return;
}

void *sub_1413938e0(struct class_1465a8b10 *a1, struct s_1413938e0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140c7ff90(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 53, 1, 1, 1, 1, 5);
        return sub_140c7ff90(a2->f0x9c_32);
    }
    return v1;
}
