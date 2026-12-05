#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537b210.h"
#include "unsorted/1402a6480.h"
#include "unsorted/140517bd0.h"
#include "unsorted/140db5e90.h"
#include "unsorted/144ea56b0.h"
#include "unsorted/144ea56d0.h"
#include "unsorted/145297a00.h"
#include "unsorted/145297b80.h"

void class_1463d75f0::vf10(uint32_t a2, uint32_t a3)
{
    int64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_14537b210_32 *v5;

    v1 = a3;
    sub_145297b80(((struct class_1463d74d0 *)(this)), a3);
    sub_144ea56b0(((struct class_1463d74d0 *)(this)), a2);
    v2 = this->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x20_64;
    v4 = 0;
    do {
        v5 = (struct s_14537b210_32 *)sub_145297a90(*(uint16_u *)(((char *)(v3)) + v4));
        v6 = *(uint64_u *)(v5->f0x0_64 + 80);
        if (v6 != (uint64_t)class_1463d7670__vf10) {
            ((fn_t)v6)(v5, a2, v1);
        } else {
            class_1463d7670__vf10((struct class_1463d7670 *)v5, a2, v1);
        }
        v4 = v4 + 2;
    } while ((uint64_t)v2 << 1 != v4);
    return;
}

void class_1463d7670__vf10(struct class_1463d7670 *self, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v7;
    uint8_t v6, v8;

    v1 = sub_145297b80(((struct class_1463d74d0 *)(self)), a3);
    v2 = sub_144ea56b0(((struct class_1463d74d0 *)(self)), a2);
    if ((uint16_t)v1 == 1) {
        if (a3 != 7) {
            sub_144ea56d0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72))), self); return;
        }
        v3 = self->f0x1c_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)self->f0x20_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v5);
            VCALL(v7, 5)(v7, 7);
            v8 = v6 | (uint8_t)VCALL(v7, 10)(v7);
            v5 = v5 + 8;
            v6 = v8;
        } while ((uint64_t)v3 << 3 != v5);
        if ((v8 & 1) == 0) {
            return;
        }
    } else if ((uint16_t)v2 != 0) {
        return;
    }
    sub_144ea56d0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72))), self); return;
}
