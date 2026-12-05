#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f21b40.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400931e0.h"
#include "unsorted/1400f7c20.h"
#include "unsorted/144d9dab0.h"

void sub_144f21b40(uint32_t a1)
{
    uint32_t v1, v2;

    sub_140004b40(&g_1471bfad8);
    if (a1 >= 0x200000) {
        v1 = a1 & 0x1fffff;
        v2 = a1 >> 21;
        do {
            sub_1400931e0(v1, 1);
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_144d9dab0(&g_1471bfad8); return;
}
