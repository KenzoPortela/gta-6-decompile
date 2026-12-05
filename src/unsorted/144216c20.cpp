#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144216c20.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/1454a7930.h"

struct class_1465b7290 *class_1465b7290::ctor(struct class_146641500 *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140c71100_0 *v3;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0x3f800000;
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465b7290_vtbl *)((void *)&g_1465b7290));
    *(uint128_u *)v1 = 0;
    this->f0x28_8 = 0;
    v2 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 16), 0, 7);
    v4 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v4 != 0) {
        *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
    }
    return this;
}
