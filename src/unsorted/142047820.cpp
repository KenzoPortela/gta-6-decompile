#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142047820.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144e587b0.h"

int8_t class_1464f74f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d23130_1 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    bool v6;
    uint8_t v7;
    uint32_t local_34;

    v1 = (struct s_140d23130_1 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x18_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            sub_140d23130(&local_34, v1);
            v6 = v5 == local_34;
            v7 = v6;
            if (v6) {
                return v7;
            }
            if (((uint64_t)v2 << 2) - 4 == v4) {
                return v7;
            }
            v4 = v4 + 4;
        }
    }
    return 0;
}
