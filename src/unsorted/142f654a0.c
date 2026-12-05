#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f654a0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140502de0.h"
#include "unsorted/141760cd0.h"

uint64_t sub_142f654a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142f654a0_32 *v1;

    v1 = (struct s_142f654a0_32 *)sub_140504440(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141760cf0(v1->f0x8_64, v1->f0x10_32, a4);
}
