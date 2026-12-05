#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f1b90.h"
#include "unsorted/140799530.h"
#include "unsorted/14082d310.h"
#include "unsorted/145109ec0.h"

void sub_1453f1b90(uint32_t a1, float a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    float v4, v8, v9, v10, v11, v12;
    void *v6, *v7;
    bool v13;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    v1 = sub_14082d490(&g_14aabc4b0, a1, &local_2c);
    v2 = local_2c;
    if (v2 == 0) {
        return;
    }
    local_30 = 0;
    v3 = sub_145116c40(0x60a5c72b, &local_30);
    v4 = as_f32(local_30);
    v5 = 0;
    do {
        v6 = (void *)(v1 + v5);
        if (*(uint8_t *)(v6 + 124) != 1) goto continue_1453f1c0c;
        v7 = v6 + 112;
        v8 = *(float_u *)v7;
        v9 = *(float_u *)(v6 + 116);
        if (v8 == v9) goto continue_1453f1c0c;
        if ((uint8_t)v3 != 0) {
            v10 = v4;
        } else {
            v10 = 1.0f;
        }
        v11 = v10 * a2;
        if (!(v9 > v8)) {
            if (!(v8 > v9)) goto continue_1453f1c0c;
            v12 = v8 - v11;
            v13 = !(v9 > v12);
        } else {
            v12 = v11 + v8;
            v13 = !(v12 > v9);
        }
        *(float_u *)v7 = v12;
        if (!v13) {
            *(float_u *)v7 = v9;
        }
    continue_1453f1c0c:
        v5 = v5 + 128;
    } while ((uint64_t)v2 << 7 != v5);
    return;
}
