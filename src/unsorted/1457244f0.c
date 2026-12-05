#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457244f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/145724440.h"

int32_t sub_1457244f0(struct s_1457244f0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    struct s_145724440_0 *v3;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = 0;
    do {
        v3 = (struct s_145724440_0 *)sub_144f8cb60(*(uint32_u *)((void *)a1 + v2 + 88));
        if (v3 != NULL) {
            *(uint8_t *)a2 = 1;
            if ((uint8_t)sub_145724440(v3, 0) == 0) {
                return 0;
            }
        }
        v2 = v2 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v2);
    rbx = 0;
    return (rbx & 0xffffffffffffff00) | 1;
}
