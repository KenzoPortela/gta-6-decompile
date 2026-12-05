#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142338f90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/141a34450.h"
#include "unsorted/1423344e0.h"
#include "unsorted/1423347b0.h"
#include "unsorted/142338b30.h"
#include "unsorted/142a850d0.h"
#include "unsorted/14530d380.h"

int8_t class_1461b7f40__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142339140)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b9000__vf3(((uint64_t)((struct class_1461b9000 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7f40__vf4(uint64_t a1, void *a2)
{
    sub_142339140(a2);
    return a2;
}

void *class_1461b7f40::vf5(void *a2)
{
    class_1461b9000__vf4(((uint64_t)((struct class_1461b9000 *)__noarg)), a2);
    return a2;
}

void class_1461b7f40::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1, v4;
    struct s_142339010_32 *v2;
    struct s_142339010_33 *v3;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_2c);
    sub_14105bdc0(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_142a850d0(&local_34);
        if (v1 == local_34) {
            v2 = (struct s_142339010_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            v3 = (struct s_142339010_33 *)v2->f0x70_64;
            if (v3 != NULL) {
                v4 = (uint32_t)sub_1405918f0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v2);
                if (this->f0x70_32 != v4) {
                    a2->f0x8_32 = v4;
                    this->f0x70_32 = v4;
                    sub_141a34450(((struct class_1461b36d0 *)(this)), ((char *)((void *)this)) + 112);
                    sub_142334d60(((struct class_1461b9000 *)(this)), ((struct s_1404fbb70_34 *)(v2)));
                }
            }
        }
    } else {
        this->sub_1423390e0();
    }
    return;
}

void class_1461b7f40::vf14()
{
    this->f0x70_32 = 0xffffffff;
    ((struct class_1461b9000 *)((struct class_1461b9000 *)this))->vf14(); return;
}

void class_1461b7f40::vf16(void *a2)
{
    if ((uint64_t)this + 112 == (uint64_t)a2) {
        this->sub_1423390e0(); return;
    }
    return;
}

void class_1461b7f40::sub_1423390e0()
{
    struct s_1423390e0_32 *v1;
    struct s_1423390e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1423390e0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if ((uint8_t)sub_14530e200((uint16_t)v1->f0x148_32) != 0) {
        v2 = (struct s_1423390e0_33 *)v1->f0x70_64;
        if (v2 != NULL) {
            v3 = sub_1405918f0(v2->f0x16c_32, ((void *)(v2->f0x170_64)), v1);
            if (this->f0x70_32 == (uint32_t)v3) {
                sub_142334d60(((struct class_1461b9000 *)(this)), ((struct s_1404fbb70_34 *)(v1))); return;
            }
        }
    }
    return;
}

void sub_142339140(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866d00;
    return;
}
