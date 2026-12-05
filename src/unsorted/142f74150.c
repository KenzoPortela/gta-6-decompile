#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f74150.h"
#include "unsorted/140107ca0.h"
#include "unsorted/145d202c0.h"

void sub_142f74150(void *a1)
{
    struct s_142f74150_32 *v1;
    void *v2;
    uint8_t local_28[24];

    v1 = *(ptr_u *)a1;
    if (v1->f0x88_8 == 1) {
        sub_145d202c0(local_28);
        v2 = (void *)v1 + 8;
        sub_140107cf0(local_28, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v2 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        *(uint64_u *)(v1->f0x0_64 + 112) = 0;
        v1->f0x88_8 = 0;
    }
    return;
}
