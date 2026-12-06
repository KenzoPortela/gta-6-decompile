#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448dcb10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14521d280.h"

void sub_1448dcb10(void)
{
    struct s_1448dcb10_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149feda18;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            sub_14521d280(v1);
            sub_144d9c130(v1, 72); return;
        }
    }
    return;
}
