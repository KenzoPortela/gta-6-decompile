#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204c5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140064f50.h"
#include "unsorted/140080df0.h"
#include "unsorted/140656760.h"
#include "unsorted/140a01db0.h"
#include "unsorted/141ac7af0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451f5350.h"

int32_t class_1465ee0c0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_14204c5f0_32 *v1;
    struct s_14204c5f0_34 *v2;
    struct s_14204c5f0_35 *v3;
    struct s_14204c5f0_36 *v4;
    uint32_t v5, v6, v10, v11;
    struct s_14204c5f0_37 *v7;
    uint64_t v8;
    void *v9;
    struct s_14204c5f0_33 *v12;

    v1 = (struct s_14204c5f0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = (struct s_14204c5f0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v2 != NULL) {
            v3 = (struct s_14204c5f0_35 *)sub_144da10f0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_14204c5f0_36 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 114);
                if (v4 != NULL) {
                    v5 = v4->f0x658_32;
                    if (v5 != 0) {
                        v6 = v5;
                        return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
                    }
                }
            }
        }
        v7 = (struct s_14204c5f0_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v7 == NULL) {
            v6 = 0;
            return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
        }
        v8 = sub_1406568d0(v7->f0x9c_32);
        if (v8 == 0) {
            v6 = 0;
            return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
        }
        v9 = (void *)(v8 + 72);
    } else {
        v10 = v1->f0x6c_32;
        if (v10 != 0) {
            v6 = v10;
            return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
        }
        v9 = ((char *)((void *)v1)) + 76;
    }
    v11 = *(uint32_u *)v9;
    if (v11 == 0) {
        v6 = 0;
        return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
    }
    v12 = (struct s_14204c5f0_33 *)sub_140a01db0(v11);
    if (v12 == NULL) {
        v6 = 0;
        return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
    }
    v6 = v12->f0x1c_32;
    return this->f0x10_8 != 0 ? (uint32_t)(this->f0x14_32 == v6) : (uint32_t)(v6 != 0);
}
