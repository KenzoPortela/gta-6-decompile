#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586f440.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/14124a200.h"
#include "unsorted/141b6d310.h"
#include "unsorted/1440423a0.h"
#include "unsorted/14586f4b0.h"

uint64_t sub_14586f440(struct s_14586f440_0 *a1)
{
    struct s_14586f440_32 *v1;
    uint32_t v2, v3;

    sub_14586f4b0(a1);
    if (a1->f0x48_64 != 0) {
        sub_144042420(((char *)((void *)a1)) + 72);
    }
    v1 = (struct s_14586f440_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    return ((struct class_146597d30 *)((struct class_146597d30 *)a1))->ctor();
}
