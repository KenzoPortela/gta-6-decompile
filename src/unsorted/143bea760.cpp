#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bea760.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1416a71b0.h"
#include "unsorted/14519f120.h"

void *class_146340320::vf3(void *a2, void *a3)
{
    uint32_t v1;
    struct s_143bea760_32 *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    void *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143bea760_32 *)this->f0x10_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v4 = (struct class_146600350 *)v2->f0x0_64;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(((char *)(a3)) + 8))) != 0) break;
        if (v3 == 24) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v2 = ((struct s_143bea760_32 *)(((char *)((void *)v2)) + 24));
        v3 = v3 - 24;
    }
    v5 = (void *)v2->f0x8_64;
    if (v5 == NULL) {
        *(uint32_u *)a2 = v2->f0x10_32;
        return a2;
    }
    VCALL(v5, 3)(v5);
    return a2;
}
