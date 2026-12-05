#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145583080.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140330020.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e929d0.h"

int8_t sub_145583080(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_145583080_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_145583080_32 *)sub_144e929d0(a2);
    v2 = v1->f0x99_8 & 7;
    if (v2 != 1) {
        *(uint8_t *)a3 = v2 == 6;
        v3 = (v1->f0x99_8 & 7) == 5;
    } else {
        v4 = sub_144e8f430((void *)v1 + 16, *(uint32_u *)&g_14999ee14);
        if (v4 == 0) {
            return 0;
        }
        v3 = 1;
    }
    *(uint8_t *)a4 = v3;
    return 1;
}
