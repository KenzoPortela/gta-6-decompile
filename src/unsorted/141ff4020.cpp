#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff4020.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14047ee80.h"
#include "unsorted/144d9f7c0.h"

void class_1463c1270::vf133(struct s_14002ff10_1 *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;
    struct s_141ff4020_32 *v3;
    struct s_141ff4020_33 *v4;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (v2 == 0) {
        VCALL(v1, 133)(v1, a2, v2); return;
    }
    v3 = (struct s_141ff4020_32 *)this->f0x10_64;
    v4 = (struct s_141ff4020_33 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v4 == NULL || v4->f0x62f9_8 != 1) {
        memset(a2, 0, (int64_t)(int32_t)a2->f0x10_32 << 2);
        memset(((char *)((void *)a2)) + 20, 0, (int64_t)(int32_t)a2->f0x24_32 << 2);
        memset(((char *)((void *)a2)) + 40, 0, (int64_t)(int32_t)a2->f0x38_32 << 2);
        memset(((char *)((void *)a2)) + 60, 0, (int64_t)(int32_t)a2->f0x4c_32 << 2);
        a2->f0x50_16 = 0;
        a2->f0x52_8 = 0;
        return;
    }
    sub_140030310(v3, a2); return;
}
