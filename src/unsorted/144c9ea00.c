#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9ea00.h"
#include "unsorted/140001000.h"
#include "unsorted/140047c00.h"
#include "unsorted/144c593b0.h"

int32_t sub_144c9ea00(struct s_144c9ea00_0 *a1)
{
    struct s_144c9ea00_32 *v1, *v2;

    v1 = (struct s_144c9ea00_32 *)sub_144c5a530(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_144c9ea00_32 *)sub_144c5a6f0((uint8_t)a1->f0xa4_32, v1->f0x9c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
