#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0420.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140a00460.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ef6280.h"

uint64_t sub_144be0420(struct s_144be0420_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v5;
    struct s_144be0420_32 *v3;
    struct s_144be0420_33 *v4;

    v1 = a1 == NULL;
    if (((a2 > 4) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144be0420_32 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144be0420_33 *)sub_144ef6280(v2);
    if (v4 != NULL) {
        v5 = v4->f0x1c_32;
        if ((uint32_t)(a2 - 1) > 1) {
            v4->f0x1c_32 = v5 & 0xf7ffffff;
        } else {
            v4->f0x1c_32 = v5 | 0x8000000;
            v3->f0x1688_8 = v3->f0x1688_8 & 0xf7;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140a00f00)(v3, (uint32_t)a2, a3, 0);
}
