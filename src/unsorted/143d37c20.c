#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d37c20.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145883d30.h"

uint64_t sub_143d37c20(struct s_143d37c20_0 *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_145883d30_0 *v3;
    float v4, v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 5;
    if (v2 > 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_145883d30_0 *)VCALL(v1, 144)(v1, 1);
    a1->f0x2ad_8 = 0;
    v4 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x27c_32);
    if (!(5.0f > v4 * 0.001f)) {
        v5 = -0.5f;
    } else {
        v5 = f32_min_x86(1.0f, v4 * 0.00020000001f) * -0.5f;
    }
    a1->f0x29c_32 = as_u32(v5);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
        if (v3 != NULL) {
            return sub_145883d30(v3);
        }
    }
    return (uint64_t)v3;
}
