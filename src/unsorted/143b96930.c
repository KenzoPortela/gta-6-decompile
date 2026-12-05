#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b96930.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/140844220.h"
#include "unsorted/1416e9b70.h"
#include "unsorted/141a07e70.h"

void sub_143b96930(struct s_140849ca0_0 *a1, void *a2, void *a3)
{
    struct s_143b96930_32 *v1;
    void *v2;

    v1 = (struct s_143b96930_32 *)sub_141a07f60(a1, a3);
    if (v1 != NULL) {
        v2 = (void *)sub_140849ca0(a1, v1->f0x90_32, v1->f0x1b8_32);
        if (v2 != NULL) {
            VCALL(v2, 16)(v2, a1, a3);
            VCALL(v2, 2)(v2, a2); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
