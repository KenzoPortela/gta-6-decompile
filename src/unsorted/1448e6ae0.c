#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448e6ae0.h"
#include "unsorted/140086590.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14436b350.h"
#include "unsorted/144d99290.h"

uint64_t sub_1448e6ae0(struct class_1463d2470 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1448e6ae0_34 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_14436b350(v3->f0x78_64, a1);
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d99290)(a1);
}
