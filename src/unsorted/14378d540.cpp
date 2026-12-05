#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378d540.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/14378d490.h"

int32_t class_14650ebb0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14378d540_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140d234d0_0 *v3;
    uint64_t v4;

    v1 = (struct s_14378d540_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_140d234d0_0 *)sub_140d23460(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_140d234d0(v3);
            v5 = this->f0x10_32;
            if ((uint32_t)v4 >= v5) {
                v6 = this->f0x14_32;
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((((uint32_t)v4 > v6) & (v6 > v5)) + 1);
            }
        }
    }
    return v2;
}
