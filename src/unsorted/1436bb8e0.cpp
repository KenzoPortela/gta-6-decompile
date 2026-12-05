#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436bb8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140323c90.h"
#include "unsorted/140a45890.h"
#include "unsorted/141146400.h"
#include "unsorted/1412f5f80.h"
#include "unsorted/141aeadd0.h"
#include "unsorted/142239eb0.h"
#include "unsorted/1428407d0.h"
#include "unsorted/142840880.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/142cbee30.h"
#include "unsorted/1436ba510.h"
#include "unsorted/1436bba50.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145315c50.h"
#include "unsorted/141187270.h"

void sub_1436bb8e0(struct s_1436bb8e0_0 *a1, struct s_1436ba510_1 *a2)
{
    void *v1;
    struct s_1436bb8e0_32 *v2;
    uint8_t local_14[4];

    class_146495c20__vf63((struct class_146495c20 *)a1, a2);
    v1 = (void *)sub_144f200a0(a1->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436bb8e0_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(a2, v1, a1->f0x980_32, ((uint64_t)(local_14)), 0);
        if (v2 != NULL && (v2->f0x12_8 & 0x40) != 0) {
            sub_1436bb9b0(a2);
        }
    }
    return;
}

int32_t class_1464a1f50::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v3, v4;
    struct s_14223b390_1 *v2;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 == 1) {
        v2 = (struct s_14223b390_1 *)a2->f0x38_64;
        if (v2 != NULL) {
            v3 = sub_142840880(v2);
            v4 = sub_1428407d0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(v2)));
            if ((uint8_t)sub_14223b390(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), (uint32_t)v4, (uint32_t)v3) != 0) {
                return 171;
            }
        }
        v1 = 1;
    }
    return v1;
}

void sub_1436bb9b0(struct s_1436bb9b0_0 *a1)
{
    struct s_1436bb9b0_32 *v1;
    struct s_1436bb9b0_33 *v2;
    struct s_1436bb9b0_34 *v3;
    struct s_1436bb9b0_35 *v4;
    struct s_1436bb9b0_36 *v5;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1436bb9b0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436bb9b0_33 *)v1->f0x88_64;
    if ((uint8_t)sub_145315c50(v2) == 0) {
        return;
    }
    if (v2 != NULL) {
        v3 = (struct s_1436bb9b0_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_1436bb9b0_35 *)v3->f0x28_64;
            if (v4 != NULL) {
                v5 = (struct s_1436bb9b0_36 *)v4->f0x10_64;
                if ((v5->f0x34c_32 & 0x20001000) != 0 || (v5->f0x362_8 & 0x20) != 0) {
                    return;
                }
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1436bba50;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}
