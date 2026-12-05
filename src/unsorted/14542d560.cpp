#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542d560.h"
#include "unsorted/140807850.h"
#include "unsorted/1418cfb50.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/145172970.h"

uint64_t class_14619c4b0::vf7()
{
    uint64_t rsi;
    uint32_t v1, v8;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v6;

    v1 = this->f0x8_32;
    if (v1 != 2) {
        if (v1 == 0) {
            v2 = (void *)sub_144e76200();
            return VCALL(v2, 16)(v2, 1, 1);
        }
        if (v1 != 1) {
            return 0;
        }
        v3 = ((uint64_t)(sub_144e76200()));
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 136);
    } else {
        v5 = (void *)sub_144e76200();
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 128);
        if (v6 != (uint64_t)class_1465adf70__vf20) {
            if ((uint8_t)((fn_t)v6)(v5, 1, 1)   != 0) {
                return (uint32_t)((rsi & 0xffffffffffffff00) | 1);
            }
        } else {
            v7 = (void *)sub_144e761d0();
            v8 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144e761e0(v7, 0, 1) != 0 || *(int8_t *)(((char *)(v7)) + 1016) <= -1 || (*(uint8_t *)(((char *)(v7)) + 1017) & 1) != 0) {
                return v8;
            }
        }
        v3 = ((uint64_t)(sub_144e76200()));
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 136);
        if (v4 == (uint64_t)class_1465adf70__vf21) {
            return sub_14542d660(sub_144e761d0(), 1);
        }
    }
    return ((fn_t)v4)(v3, 1);
}

int8_t sub_14542d660(void *a1, uint8_t a2)
{
    if ((uint8_t)sub_144e761e0(a1, 0, a2) == 0) {
        if ((uint8_t)sub_144e761e0(a1, 1, a2) == 0) {
            return sub_144e761e0(a1, 2, a2);
        }
    }
    return 1;
}
