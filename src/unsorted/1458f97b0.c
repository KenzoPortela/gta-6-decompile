#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f97b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140129260.h"
#include "unsorted/142f1f5b0.h"
#include "unsorted/1450a9db0.h"

void sub_1458f97b0(void)
{
    struct s_1458f97b0_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 1)(v2)   != 0xc0000001) {
            if (*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112) != 0) {
                sub_142f1f5b0(__noarg); return;
            }
        }
    }
    return;
}
