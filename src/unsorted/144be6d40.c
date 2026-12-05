#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be6d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144fcd1c0.h"

int8_t sub_144be6d40(uint32_t a1)
{
    struct s_144be6d40_32 *v1;
    struct s_144be6d40_33 *v2;

    v1 = (struct s_144be6d40_32 *)sub_144fcd1c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144be6d40_33 *)v1->f0x158_64;
        if (v2 != NULL) {
            return v2->f0x12_8;
        }
    }
    return 0;
}
