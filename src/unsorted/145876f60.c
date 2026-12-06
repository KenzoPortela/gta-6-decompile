#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145876f60.h"
#include "unsorted/142fd6bf0.h"
#include "unsorted/144d9f7c0.h"

void *sub_145876f60(uint32_t a1)
{
    struct s_145876f60_32 *v1;
    void *v2, *v3;

    v1 = (struct s_145876f60_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1dc0_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x62c05182)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}
