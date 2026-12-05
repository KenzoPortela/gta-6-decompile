#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437952c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/140132370.h"
#include "unsorted/140a21470.h"

int8_t class_14650cef0__vf5(uint64_t a1, struct s_1437952c0_1 *a2)
{
    struct s_1437952c0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1437952c0_32 *)sub_140a22e50(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_140132810(v1->f0x9c_32);
        v2 = (uint8_t)v3 + 1;
    }
    return v2;
}
