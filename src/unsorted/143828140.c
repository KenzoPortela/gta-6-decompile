#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143828140.h"
#include "unsorted/140a12790.h"
#include "unsorted/145148c90.h"

int8_t sub_143828140(uint32_t a1)
{
    struct s_143828140_32 *v1;
    uint8_t v2;

    v1 = (struct s_143828140_32 *)sub_145148c90(a1);
    if (v1 == NULL || v1->f0x310_64 == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x344_f32 >= 1.0f;
    }
    return v2;
}
