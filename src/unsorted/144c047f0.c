#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c047f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/142aa4720.h"

int8_t sub_144c047f0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t local_c;

    local_c = a1;
    if (a2 != -1) {
        v1 = (void *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_c);
        if (v1 != NULL) {
            sub_142aa4800(v1, a2);
            return 1;
        }
    }
    return 0;
}
