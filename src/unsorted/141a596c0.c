#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a596c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/141a61c00.h"
#include "unsorted/145049640.h"

void *sub_141a596c0(struct s_141a596c0_0 *a1, uint8_t a2)
{
    struct s_141a596c0_32 *v1;
    void *v2;

    v1 = (struct s_141a596c0_32 *)sub_145049640(a1->f0x9c_32);
    if (((v1 != NULL) | (a2 ^ 1)) == 0) {
        v1 = (struct s_141a596c0_32 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
    }
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1->f0x20_64 + 104);
    }
    return v2;
}
