#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2e30.h"
#include "unsorted/140c143d0.h"
#include "unsorted/145495e50.h"

void class_146663030::vf6()
{
    uint16_t v1, v4;
    void *v2, *v3, *v6, *v8, *v9;
    uint64_t v5, v7, v10, v11;

    v1 = this->f0x10_16;
    if (v1 <= 1) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    sub_145495e50(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1);
    v3 = (void *)this->f0x8_64;
    v4 = this->f0x10_16;
    v5 = (uint64_t)v4 << 3;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v6, v6); return;
    }
    v7 = 8;
    do {
        if (v5 == v7) {
            sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v6, v6); return;
        }
        v8 = ((char *)(v3)) + v7;
        v9 = ((char *)(v8)) - 8;
        v10 = *(uint64_u *)v9;
        v7 = v7 + 8;
    } while (v10 != *(uint64_u *)v8);
    if ((uint64_t)v8 + 8 == (uint64_t)v6) {
        sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), ((char *)(v9)) + 8, v6); return;
    }
    do {
        v11 = *(uint64_u *)(((char *)(v3)) + v7);
        if (v10 != v11) {
            v9 = ((char *)(v9)) + 8;
            *(uint64_u *)v9 = v11;
        }
        v7 = v7 + 8;
        v10 = v11;
    } while ((uint32_t)v4 << 3 != v7);
    sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), ((char *)(v9)) + 8, v6); return;
}
