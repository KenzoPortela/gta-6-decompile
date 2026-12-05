#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b34720.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/144dd79f0.h"

void *class_1466d7820__vf142(struct class_1466d7820 *self, void *a2)
{
    struct s_144b34720_32 *v1;
    struct s_144b34720_33 *v2;
    void *v3;

    v1 = (struct s_144b34720_32 *)self->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144b34720_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x11e8_64;
            if (v3 != NULL) {
                *(uint128_t *)a2 = *(uint128_t *)(v3 + 0x27a0);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
