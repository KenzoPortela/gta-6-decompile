#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b4970.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9a260.h"

void sub_1431b4970(uint32_t a1)
{
    void *v1;

    if (a1 == 4) {
        v1 = *(ptr_u *)&g_149fe6540;
        if (v1 != NULL) {
            sub_1447ad140(v1 + 128);
            sub_144d9c130(v1, 232);
        }
        *(uint64_u *)&g_149fe6540 = 0;
    }
    return;
}
