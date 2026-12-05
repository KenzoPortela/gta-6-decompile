#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b46ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140077680.h"
#include "unsorted/140830720.h"
#include "unsorted/141b46bf0.h"

int32_t sub_141b46ba0(uint32_t a1, struct s_141b46bf0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141b46ba0_32 *v2;
    struct s_141b46ba0_33 *v3;

    if (a2 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 == 1) {
            v2 = (struct s_141b46ba0_32 *)sub_141b46bf0(a2);
            if (v2 != NULL) {
                v3 = (struct s_141b46ba0_33 *)sub_140830b10(v2->f0x9c_32);
                if (v3 != NULL) {
                    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x28_8);
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
