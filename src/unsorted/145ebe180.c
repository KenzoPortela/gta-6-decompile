#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebe180.h"
#include "unsorted/140001000.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int32_t sub_145ebe180(uint64_t a1, struct s_145ebe180_1 *a2, struct s_145ebe180_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144da10f0(a2->f0x9c_32);
    v2 = a3->f0x34_32;
    if (v2 == 3) {
        if (v1 == 0) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v1 + 288, 361) == -1) {
            return 0;
        }
    }
    sub_1402eb9d0(a3->f0x0_64, a3->f0x8_64, (void *)a3 + 32, a3->f0x10_64, a2, a3->f0x30_8, v2 - 5 < 0xfffffffe, a3->f0x38_64);
    return 0;
}
