#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd9bc0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140051b90.h"
#include "unsorted/1408a01b0.h"
#include "unsorted/140a00460.h"
#include "unsorted/144e23700.h"

int8_t sub_141fd9bc0(struct s_140051b90_0 *a1, uint32_t a2)
{
    struct s_141fd9bc0_32 *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_14a9515a0 == 1) {
        v1 = (struct s_141fd9bc0_32 *)sub_144e23bb0(a2);
        v2 = sub_140051b90(a1);
        if (((v1 == NULL) | ((uint8_t)v2 ^ 1)) == 0) {
            if (v1->f0x2d0_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
