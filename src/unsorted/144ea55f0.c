#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea55f0.h"
#include "unsorted/1402a6480.h"
#include "unsorted/140517bd0.h"
#include "unsorted/140db5e90.h"
#include "unsorted/144ea56b0.h"
#include "unsorted/144ea56d0.h"
#include "unsorted/145297a00.h"

void class_1463d75f0__vf6(struct class_1463d75f0 *self, int32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_144ea55f0_32 *v4;
    int64_t v5;

    sub_144ea56b0(self, (uint32_t)a2);
    v1 = self->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)self->f0x20_64;
    v3 = 0;
    do {
        v4 = (struct s_144ea55f0_32 *)sub_145297a90(*(uint16_u *)(v2 + v3));
        v5 = (uint32_t)a2;
        v6 = *(uint64_u *)(v4->f0x0_64 + 48);
        if (v6 != (uint64_t)class_1463d7670__vf6) {
            if (v6 != (uint64_t)class_1463d75f0__vf6) {
                ((fn_t)v6)(v4, v5);
            } else {
                class_1463d75f0__vf6((struct class_1463d75f0 *)v4, v5);
            }
        } else {
            class_1463d7670__vf6((struct class_1463d7670 *)v4, (uint32_t)a2);
        }
        v3 = v3 + 2;
    } while ((uint64_t)v1 << 1 != v3);
    return;
}

void class_1463d7670__vf6(struct class_1463d7670 *self, int32_t a2)
{
    if ((uint16_t)sub_144ea56b0(self, (uint32_t)a2) == 0) {
        sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self); return;
    }
    return;
}
