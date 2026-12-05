#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e3ac00.h"
#include "unsorted/140004430.h"
#include "unsorted/140445800.h"
#include "unsorted/144e6cf90.h"

uint64_t sub_144e3ac00(void)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14aaf6b88;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    }
    return v2;
}
