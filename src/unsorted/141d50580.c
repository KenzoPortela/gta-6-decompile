#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d50580.h"
#include "unsorted/140057970.h"
#include "unsorted/141496af0.h"

uint64_t sub_141d50580(struct s_141d50580_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141d50580_32 *v3;

    v1 = a1->f0x8_64;
    v2 = sub_141496eb0(a1, a1->f0x18_64, a2);
    if (a2 <= v1) {
        return v2;
    }
    v3 = (struct s_141d50580_32 *)((v1 << 5) + a1->f0x0_64);
    v4 = a2 - v1;
    do {
        if (v3 != NULL) {
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2;
}
