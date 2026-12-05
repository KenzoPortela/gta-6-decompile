#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194ede0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/14302c930.h"
#include "unsorted/1451a3820.h"

uint64_t sub_14194ede0(struct s_14194ede0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    struct s_14194ede0_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = *(ptr_u *)&g_14ab56e30;
    if (a4 == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v2) == 0) {
            v3 = (struct s_14194ede0_32 *)sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v4 = *(uint64_u *)((void *)v3 + 112);
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint64_u *)v5 = ((uint64_t)a3 << 32) | a2;
                *(ptr_u *)(v5 + 8) = a1;
            }
            *(ptr_u *)((void *)v3 + 96) = (void *)sub_14302c930;
            *(ptr_u *)((void *)v3 + 104) = (void *)sub_1408d04c0;
            *(ptr_u *)((void *)v3 + 112) = (void *)sub_140004380;
            v3 = (struct s_14194ede0_32 *)sub_14302c930;
        } else {
            v3 = (struct s_14194ede0_32 *)sub_140a0aa60(v2);
            v3->f0x160_32 = (v3->f0x160_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
        }
    } else {
        v3 = (struct s_14194ede0_32 *)sub_140a0aa60(a1->f0x9c_32);
        if (v3 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v3 = (struct s_14194ede0_32 *)sub_140a0aa60(a1->f0x9c_32);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
        }
        v3->f0x160_32 = (v3->f0x160_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return (uint64_t)v3;
}
