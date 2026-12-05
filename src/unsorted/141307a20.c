#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141307a20.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/140b0b460.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144ffa950.h"

void sub_141307a20(void *a1)
{
    sub_141307a30(a1); return;
}

void sub_141307a30(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x7dac06da) != 0) {
                sub_140b0b460(v3, 0, 0x7dac06da); return;
            }
        }
    }
    return;
}
