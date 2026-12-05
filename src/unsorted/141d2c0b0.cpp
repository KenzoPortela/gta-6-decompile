#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2c0b0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140f22120.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141d2c210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ace150.h"

int32_t sub_141d2c0b0(struct class_1466e14f0 *a1, struct s_141d2c210_0 *a2, struct s_145ace150_2 *a3)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;
    struct s_141d2c0b0_32 *v5;
    struct s_141d2c0b0_33 *v6;
    uint32_t v7, v8;
    uint8_t local_108[56];
    uint8_t local_d0[76];
    uint8_t local_80[68];

    sub_140817870(((struct s_140813400_34 *)(local_108)));
    sub_140817870(((struct s_140813400_34 *)(local_d0)));
    *(uint64_u *)&local_d0[56] = 0;
    *(uint32_u *)&local_d0[64] = 0;
    *(uint32_u *)&local_d0[72] = 0;
    *(uint32_u *)&local_80[64] = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(local_80)));
    v1 = (__tailcall_value(uint64_t, (((struct class_1466e14f0 *)(a1))->sub_145ace150(a2, a3, ((struct s_1401d36d0_35 *)(local_108))))));
    *(uint32_u *)&local_80[64] = 0;
    v2 = *(uint16_u *)&local_d0[66];
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&local_d0[56];
    v4 = 0;
    do {
        v5 = ((struct s_141d2c0b0_32 *)(*(ptr_u *)(((char *)(v3)) + v4 + 88)));
        if (v5 == NULL) goto continue_b3;
        v6 = (struct s_141d2c0b0_33 *)v5->f0x18_64;
        v7 = v5->f0x10_32;
        v5->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 == NULL) goto continue_b3;
        v8 = v6->f0x10_32;
        v6->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b3:
        v4 = v4 + 96;
    } while ((uint64_t)((uint32_t)v2 << 5) * 3 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v1;
}
