#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145205220.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/140c33a60.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/143a73b30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f54cd0.h"
#include "unsorted/145205340.h"

uint64_t sub_145205220(struct class_1465261c0 *a1, void *a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint32_t v3, v4;
    struct s_145205220_32 *v5, *v6, *v8;
    struct s_145205340_1 *v7;

    v1 = (void *)((uint64_t)a2 + 0x1da6dc);
    v2 = *(uint8_t *)v1;
    v3 = (uint32_t)1 << (v2 & 0x1f);
    v4 = (uint8_t)v3;
    if ((v4 & *(uint32_u *)&g_149247e40) == 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    sub_140004b40(&g_1491f9470);
    v5 = (struct s_145205220_32 *)a1->f0x18_64;
    if (v5 == NULL) {
        *(uint32_u *)&g_149247e40 = *(uint32_u *)&g_149247e40 & ~v4;
        return sub_144d9dab0(&g_1491f9470);
    }
    v6 = NULL;
    do {
        if (v5->f0x690_8 == 1) {
            if ((v3 & v5->f0x695_8) == 0) {
                v5->f0x695_8 = v5->f0x695_8 | (uint8_t)v3;
                v7 = (struct s_145205340_1 *)sub_144f54cd0(v5, *(uint32_u *)v1);
                sub_145205340(*(uint64_u *)((uint64_t)a2 + 0x1ca040), v7);
            }
            if (v5->f0x695_8 == 15) {
                v8 = (struct s_145205220_32 *)v5->f0x528_64;
                *(ptr_u *)(v6 == NULL ? (uint64_t)&a1->f0x18_64 : (uint64_t)&v6->f0x528_64) = v8;
                sub_14034c5a0((void *)a1 + 32, v5);
                *(uint32_u *)&g_149247e3c = *(uint32_u *)&g_149247e3c + 1;
                v5 = v8;
                goto continue_b6;
            }
        }
        v6 = v5;
        v5 = (struct s_145205220_32 *)v5->f0x528_64;
    continue_b6:
        *(uint32_u *)&g_149247e38 = *(uint32_u *)&g_149247e38 + 1;
    } while (v5 != NULL);
    *(uint32_u *)&g_149247e40 = *(uint32_u *)&g_149247e40 & ~v4;
    return sub_144d9dab0(&g_1491f9470);
}
