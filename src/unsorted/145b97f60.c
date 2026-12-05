#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b97f60.h"
#include "unsorted/14049da60.h"
#include "unsorted/141dac950.h"
#include "unsorted/144d9a260.h"

void sub_145b97f60(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(4, 0x2800);
    v2 = *(uint32_u *)&g_14926a98c;
    v3 = *(ptr_u *)&g_14926a990;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(uint32_u *)v5 = *(uint32_u *)(v3 + v4);
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
        v3 = *(ptr_u *)&g_14926a990;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14926a990 = v1;
    *(uint32_u *)&g_14926a988 = 2560;
    return;
}
