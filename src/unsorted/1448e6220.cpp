#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448e6220.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14438eef0.h"
#include "unsorted/14438f0a0.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ff5200.h"
#include "unsorted/14505b080.h"

void sub_1448e6220(struct s_1448e6220_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v2;
    uint8_t v3;
    struct s_1448e6220_32 *v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_38[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_38)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_38 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_40);
        r14 = local_40;
    }
    v4 = (struct s_1448e6220_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = (void *)a1->f0x690_64;
    VCALL(v5, 2)(v5);
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_40);
        *(uint64_u *)v2 = *(uint64_u *)v2 + (local_40 - r14);
    }
    return;
}
