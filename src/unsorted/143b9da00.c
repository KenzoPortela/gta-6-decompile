#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9da00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

int8_t class_146533f10__vf4(uint64_t a1, struct s_143b9da00_1 *a2)
{
    struct s_143b9da00_33 *v1;
    uint64_t v2;

    v1 = (struct s_143b9da00_33 *)sub_1450f21c0(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v1 != NULL) {
        v2 = sub_144ead4e0(v1->f0x8_64, v1->f0x28_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
