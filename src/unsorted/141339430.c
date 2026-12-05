#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141339430.h"
#include "unsorted/140001000.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/1413395e0.h"
#include "unsorted/141349460.h"

int8_t sub_141339430(struct s_141339430_0 *a1)
{
    struct s_14026a8d0_0 *v1;
    struct s_14026a8d0_0 *v2;
    uint32_t v3;

    v1 = (struct s_14026a8d0_0 *)a1->f0x10_64;
    v2 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v1 != NULL && v2 != NULL) {
        if ((uint8_t)sub_1413395e0(a1, v1) == 0) {
            if ((uint8_t)sub_141349460(v1, v2, __noarg, __noarg) == 0) {
                v3 = a1->f0x130_32;
                if ((v3 >> 8) & 1) {
                    return 1;
                }
                return (uint8_t)v3 >> 7;
            }
        }
        return 0;
    }
    v3 = a1->f0x130_32;
    if ((v3 >> 8) & 1) {
        return 1;
    }
    return (uint8_t)v3 >> 7;
}
