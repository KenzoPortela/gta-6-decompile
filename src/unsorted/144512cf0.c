#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144512cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b0330.h"
#include "unsorted/144eda820.h"
#include "unsorted/14578f8a0.h"

void sub_144512cf0(uint8_t a1, float a2)
{
    struct s_144512cf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144512cf0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_14578f8a0(sub_144eda820(v1->f0x9c_32));
        if (v2 != 0) {
            *(float_u *)v2 = f32_max_x86(a2, 0.0f);
        }
    }
    return;
}
