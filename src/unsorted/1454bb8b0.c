#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bb8b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140d44070.h"
#include "unsorted/144d9dab0.h"

void sub_1454bb8b0(void *a1)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    int32_t v6;

    v1 = a1 + 72;
    sub_140004b40(v1);
    v2 = a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 392;
    v3 = v2 + 0x292f0;
    *(uint32_u *)v3 = 0;
    v4 = 0;
    do {
        if (*(uint8_t *)(a1 + v4 + 3604) == 1) {
            v5 = a1 + 112 + v4;
            sub_140d44070(v5);
            v6 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v6 + 1;
            *(ptr_u *)(v2 + 0x29170 + ((int64_t)v6 << 3)) = v5;
        }
        v4 = v4 + 3504;
    } while (v4 != 0x29100);
    sub_144d9dab0(v1); return;
}
