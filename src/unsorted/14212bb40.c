#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212bb40.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/144f62370.h"

int8_t sub_14212bb40(void *a1)
{
    struct s_14212bb40_33 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_14212bb40_33 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    v2 = (void *)v1->f0x90_64;
    if (*(uint8_t *)(v2 + 1772) != 255) {
        v3 = 1;
        if (*(uint8_t *)(v2 + 1773) <= 1) {
            return v3;
        }
    }
    return 0;
}
