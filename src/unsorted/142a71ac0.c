#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a71ac0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/1410d9b40.h"

void *sub_142a71ac0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_142a71ac0_32 *v1;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    if (a3 == 0x5320d0a6) {
        if (*(uint64_u *)&g_147bc7e60 != 0) {
            v1 = *(ptr_u *)&g_147457290;
            if (v1 != NULL) {
                *(uint64_u *)a1 = v1->f0x19a44_64;
            }
        }
    }
    return a1;
}
