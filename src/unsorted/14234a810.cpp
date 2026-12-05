#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234a810.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14088add0.h"
#include "unsorted/140f2c330.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/14230bb90.h"
#include "unsorted/142a855b0.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144042ae0.h"
#include "unsorted/145879e50.h"
#include "unsorted/145de07f0.h"

int8_t class_1461b4170__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234a910)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4170__vf4(uint64_t a1, void *a2)
{
    sub_14234a910(a2);
    return a2;
}

void class_1461b4170::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    struct s_14234a870_32 *v2;
    struct s_14088b410_0 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_140f2c330(this, ((struct s_140f2c110_1 *)(a2)));
    sub_142a855b0(local_1c);
    if ((uint8_t)a2->vt->vf0(a2, local_1c)   == 0) {
        return;
    }
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = ((struct s_14230bbe0_32 *)(*(ptr_u *)&g_14999abe0));
        sub_14402d560(&local_20, v1, 0);
        sub_14402d580(((void *)(v2->f0x348_64)), v2->f0x350_32, &local_28, local_20);
        v3 = (struct s_14088b410_0 *)local_28;
        if ((uint8_t)sub_145de07f0(v3) != 0) {
            sub_144043390(v3, this->f0x48_32);
        }
        sub_145879e50(&local_28);
    }
    return;
}

void sub_14234a910(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863360;
    return;
}
