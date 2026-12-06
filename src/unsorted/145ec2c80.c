#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1413be430.h"
#include "unsorted/1416a8920.h"
#include "unsorted/141b32fa0.h"
#include "unsorted/142b06b80.h"
#include "unsorted/144d9a260.h"

void sub_145ec2c80(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1416a8920_0 *v5;

    v1 = *(uint32_u *)&g_147bd458c;
    if (v1 == 0) {
        *(uint32_u *)&g_147bd458c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bd4590;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_1416a8920((void *)v5 + 48);
            sub_141b32fa0((void *)v5 + 32);
            sub_142b06b80((void *)v5 + 16);
            sub_1416a8920(v5);
            sub_144d9c130(v5, 64);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_147bd458c = 0;
    return;
}
