#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437926a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/140f58e20.h"
#include "unsorted/1416de6a0.h"

int32_t class_14650d990__vf5(uint64_t a1, struct s_1437926a0_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_1416deaf0_0 *v3;
    struct s_140f59450_1 *v4;
    uint32_t v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_1416deaf0_0 *)sub_140a22d30(v2, v1);
    v4 = (struct s_140f59450_1 *)sub_140a22e50(v2, v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
    } else {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140f59450(v3, v4));
    }
    return v5;
}
