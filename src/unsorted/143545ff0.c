#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143545ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1416fe0a0.h"

void sub_143545ff0(struct s_143545ff0_0 *a1)
{
    struct s_143545ff0_32 *v1;

    v1 = (struct s_143545ff0_32 *)sub_1408a1820(a1->f0x9c_32);
    if (v1 == NULL || (uint8_t)(v1->f0x1e0_8 - 8) > 4) {
        return;
    }
    sub_1416fe0a0(v1, (a1->f0xe8_32 >> 18) & 0xf, 7, (a1->f0xb4_32 >> 1) & 0x1f); return;
}
