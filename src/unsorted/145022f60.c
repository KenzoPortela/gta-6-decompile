#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145022f60.h"
#include "unsorted/14005b720.h"
#include "unsorted/140165f30.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145022ff0.h"

int32_t sub_145022f60(struct s_140167cf0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_20;

    v1 = sub_145022fb0(a1, a2);
    v2 = v1 - 1;
    v3 = v2;
    if ((uint8_t)v2 <= 253) {
        sub_145022ff0(a1, &local_20, (uint8_t)v1);
        if ((local_20 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 255;
}
