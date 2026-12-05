#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdcef0.h"
#include "unsorted/140001000.h"
#include "unsorted/1452da260.h"

uint64_t sub_143cdcef0(struct s_1452da260_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_143cdcef0_32 *v2;
    float v3, v4, v5;

    v1 = a1 == NULL;
    if (((a2 < 1) | v1) != 0) {
        v2 = (struct s_143cdcef0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_143cdcef0_32 *)sub_1452da260(a1);
        if (v2 != NULL) {
            v3 = (float)a2 * 0.01f;
            if (v3 > 0.0f) {
                v4 = f32_min_x86(v3, 10.0f);
                v2->f0x1604_f32 = v4;
                v2->f0x1608_f32 = v4;
                v5 = 1.0f / v4;
                v2->f0x17e4_f32 = v5;
                v2->f0x17e0_f32 = v5;
            }
        }
    }
    return (uint64_t)v2;
}
