#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144330380.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140373150.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void *class_1465d26e0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_144330380_32 *v1;
    struct s_144330380_33 *v2;
    uint32_t v3;
    uint8_t local_11;

    v1 = (struct s_144330380_32 *)sub_144e6ea00(a3, 0);
    local_11 = 0;
    v2 = (struct s_144330380_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0xb70e81e9;
    } else if ((uint8_t)sub_1403731b0(v2->f0x1bd0_32, v2->f0x1be0_8, &local_11) == 0) {
        v3 = 0xb70e81e9;
    } else {
        v3 = local_11 != 0 ? (uint32_t)0x9fa12d2a : 0x9681630b;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
