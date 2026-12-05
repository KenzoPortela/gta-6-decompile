#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c9d40.h"
#include "unsorted/140001000.h"
#include "unsorted/1426b90b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/145245780.h"
#include "unsorted/145403e20.h"

int32_t class_14627b560::vf8()
{
    uint64_t rbx;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1426c9d40_32 *v3;

    v1 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = (struct s_1426c9d40_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 != NULL) {
            v4 = sub_144da10f0(v3->f0x9c_32);
            if (v4 != 0) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 443) == -1);
            }
        }
    }
    return v2;
}
