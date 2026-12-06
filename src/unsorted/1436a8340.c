#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a8340.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140437800.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb7510.h"

uint64_t class_1464c7170__vf63(uint64_t a1, struct s_1436a8340_1 *a2)
{
    struct s_1436a8340_32 *v1;

    v1 = (struct s_1436a8340_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436a8340_32 *)sub_144eb7510(v1->f0x650_64, 266);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 469) = *(uint8_t *)((void *)v1 + 469) | 4;
            v1 = (struct s_1436a8340_32 *)sub_144e6ea40(a2->f0x9c_32);
            if (v1 != NULL) {
                return sub_140437e10(sub_144e6e9f0(v1), 0xca7f5ef1, 0);
            }
        }
    }
    return (uint64_t)v1;
}
