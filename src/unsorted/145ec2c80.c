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
    uint64_t v3;
    struct s_1416a8920_0 *v4;

    v1 = *(uint32_u *)&g_147bd458c;
    if (v1 == 0) {
        *(uint32_u *)&g_147bd458c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bd4590;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            sub_1416a8920((void *)v4 + 48);
            sub_141b32fa0((void *)v4 + 32);
            sub_142b06b80((void *)v4 + 16);
            sub_1416a8920(v4);
            sub_144d9c130(v4);
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    *(uint32_u *)&g_147bd458c = 0;
    return;
}
