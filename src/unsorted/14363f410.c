#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363f410.h"
#include "unsorted/140051d40.h"
#include "unsorted/140f56f70.h"
#include "unsorted/144e688c0.h"
#include "unsorted/144fc4f80.h"
#include "unsorted/145044160.h"

uint64_t sub_14363f410(uint32_t a1, void *a2, struct s_14363f410_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    struct s_14363f410_32 *v3;
    uint64_t v4, v5;

    v1 = a2 == NULL;
    if (((a3 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_14363f410_32 *)sub_145044930(a3->f0x30_8, v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_14363f410_32 *)sub_144e688c0(v2);
        if (v3 != NULL) {
            v4 = (uint64_t)(a1 != 0) * 3;
            v5 = sub_144fc4f80(v3->f0x1b0_64, v4);
            if (v5 == (uint64_t)a2) {
                VCALL(v3, 36)(v3, 0, v4);
                return VCALL(v3, 35)(v3, v4);
            }
            v3 = (struct s_14363f410_32 *)v5;
        }
    }
    return (uint64_t)v3;
}
