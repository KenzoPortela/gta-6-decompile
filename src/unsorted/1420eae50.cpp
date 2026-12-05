#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eae50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141221450.h"
#include "unsorted/1420eadd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

int32_t class_1466067d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_1420eae50_32 *v1;
    uint32_t v2, v6;
    bool v3;
    struct s_144f02e30_0 *v4;
    void *v5;
    struct s_1420eae50_33 *v7;
    uint8_t local_30[16];

    v1 = (struct s_1420eae50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    v3 = v2 == 0;
    if (v3 || (v2 & 1) != 0) {
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)sub_144f02e30(v4, 0);
            if (v5 != NULL) {
                v6 = (rdi & 0xffffffffffffff00) | 1;
                if (this->f0x18_8 != 0) {
                    return v6;
                }
                if ((int32_t)sub_1412215f0(v5) > 1) {
                    return v6;
                }
            }
        }
        if (v3) goto L_1420eae82;
    }
    if (((uint8_t)v2 & 2) == 0) {
        return 0;
    }
L_1420eae82:
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), v1);
    if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_30))) == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return 0;
    }
    if (this->f0x18_8 == 0) {
        v7 = (struct s_1420eae50_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_30)));
        if (v7 == NULL || v7->f0xc_32 < 2) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
            return 0;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return ((uint64_t)local_30 & 0xffffffffffffff00) | 1;
}
