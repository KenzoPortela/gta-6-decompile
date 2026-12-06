#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3ac30.h"
#include "unsorted/140001000.h"
#include "unsorted/140114490.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203960.h"

int32_t class_146372bf0__vf12(uint64_t a1, struct s_142d3ac30_1 *a2)
{
    uint64_t rsi;
    struct s_142d3ac30_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = (struct s_142d3ac30_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)v1->f0x650_64;
        v4 = (void *)v1->f0x660_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (sub_145203960(v3, v4, 218, 1) == 0) {
            if (sub_145203960(v3, v4, 221, 1) == 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
