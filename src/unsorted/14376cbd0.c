#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376cbd0.h"
#include "unsorted/140040120.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140a5e540.h"

void sub_14376cbd0(struct s_14376cbd0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14376cbd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14376cbd0_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        if (a2 <= 30 && v1->f0x8_16 > a2) {
            v2 = (uint64_t)a2 * 112;
            *(uint32_u *)a3 = *(uint32_u *)(v1->f0x0_64 + v2 + 52);
            *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)a1->f0xd8_64 + v2 + 56);
        }
    }
    return;
}
