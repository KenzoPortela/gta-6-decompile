#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d6f080.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140e68dc0.h"
#include "unsorted/143c962e0.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_142d6f080(uint32_t a1)
{
    struct s_142d6f080_32 *v1;
    struct s_143c962e0_0 *v2;

    v1 = (struct s_142d6f080_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143c962e0_0 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_143c962e0)(v2);
        }
    }
    return   (uint64_t)v1;
}
