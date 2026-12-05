#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333bba0.h"
#include "unsorted/140001000.h"
#include "unsorted/144eaa5a0.h"

int8_t class_1463f9720__vf12(uint64_t a1, struct s_14333bba0_1 *a2)
{
    struct s_14333bba0_32 *v1;
    struct s_14333bba0_33 *v2;
    struct s_14333bba0_34 *v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14333bba0_32 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14333bba0_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_14333bba0_34 *)v2->f0x28_64;
            if (v3 != NULL) {
                if ((*(uint8_t *)(v3->f0x10_64 + 868) & 2) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
