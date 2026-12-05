#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144521e20.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14007a980.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140253860.h"
#include "unsorted/140676520.h"
#include "unsorted/141e6a030.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145b67eb0.h"

int8_t class_1466281b0::vf8()
{
    struct s_144521e20_32 *v1;

    v1 = (struct s_144521e20_32 *)this->f0x18_64;
    sub_144521e50(((struct s_14006bd80_33 *)(*(uint64_u *)&g_14ab73228 + 232)), v1->f0x14_32, f32_to_i64_trunc(v1->f0x18_f32));
    return 1;
}

void sub_144521e50(struct s_144521e50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_145b686e0_1 *v2;
    uint32_t local_2c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(4);
    sub_144dd3330(((void *)(a2)), &local_2c);
    v2 = (struct s_145b686e0_1 *)sub_144dd3550(v1, local_2c, 1);
    if (v2 == NULL) {
        return;
    }
    a1->f0x3c_32 = (uint32_t)sub_144e66270(a2);
    sub_145b686e0(((struct s_145b686e0_0 *)(a1)), v2, a3); return;
}
