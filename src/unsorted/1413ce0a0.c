#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ce0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140305b90.h"
#include "unsorted/1404dfa80.h"
#include "unsorted/144e52850.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14526e340.h"

void sub_1413ce0a0(struct s_1413ce0a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1413ce0e0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1413ce0e0_0 *)sub_14526e340(local_18);
    }
    sub_1413ce0e0(v3, a2); return;
}

void sub_1413ce0e0(struct s_1413ce0e0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1404dfa80_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v1) == 0) {
            v2 = (struct s_1404dfa80_0 *)sub_144fdf400(v1);
            if (v2 != NULL) {
                sub_1413ce130(v2, a2); return;
            }
        }
    }
    return;
}

void sub_1413ce130(struct s_1404dfa80_0 *a1, uint8_t a2)
{
    sub_1404dfa80(a1, a2); return;
}
