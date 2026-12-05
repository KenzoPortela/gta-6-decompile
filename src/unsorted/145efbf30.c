#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efbf30.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140c16250.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/142ae49b0.h"
#include "unsorted/142ae4a20.h"
#include "unsorted/142ae4a80.h"
#include "unsorted/142ae4af0.h"
#include "unsorted/14315d550.h"
#include "unsorted/14315da00.h"
#include "unsorted/14315e000.h"

void sub_145efbf30(struct s_1416e2820_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_145efbf30_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a3 + v1);
        if (v2 != NULL) {
            if (v2->f0x8_32 != 0) {
                v3 = VCALL(v2, 1)(v2);
                if (v3 == *(uint64_u *)&g_146c24980) {
                    sub_14315d550(a1, v2->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | v2->f0x10_8, 0);
                } else {
                    v4 = VCALL(v2, 1)(v2);
                    if (v4 != *(uint64_u *)&g_146c249a0) {
                        v5 = VCALL(v2, 1)(v2);
                        if (v5 == *(uint64_u *)&g_146c249c0) {
                            sub_14315e000(a1, v2->f0x8_32, v2->f0x10_32, 0);
                        } else {
                            v6 = VCALL(v2, 1)(v2);
                            if (v6 == *(uint64_u *)&g_146c249e0) {
                                sub_14315da00(a1, v2->f0x8_32, v2->f0x10_32, 0, 0);
                            }
                        }
                    } else {
                        sub_1416e2820(a1, v2->f0x8_32, v2->f0x10_32, 0);
                    }
                }
            }
        }
        v1 = v1 + 8;
        if ((uint64_t)a2 << 3 == v1) break;
    }
    return;
}
