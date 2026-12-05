#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d9840.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/14515da00.h"

void sub_1413d9840(void *a1, struct s_1413d9840_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_144f998c0_1 *v2;
    struct s_1413d9840_32 *v3;
    struct s_144f998c0_1 *v4;

    v1 = a1 + 32;
    sub_144f998c0(v1, a2, 0);
    if (a2->f0x30_8 == 2) {
        v2 = (struct s_144f998c0_1 *)sub_144dc40b0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_144f998c0(v1, v2, 0);
        }
    }
    if (a3 == 0) {
        return;
    }
    v3 = (struct s_1413d9840_32 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    if (v3 != NULL) {
        sub_144f998c0(v1, v3, 0);
        if (v3->f0x30_8 == 2) {
            v4 = (struct s_144f998c0_1 *)sub_144dc40b0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144f998c0(v1, v4, 0); return;
            }
        }
    }
    return;
}
