#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144930d60.h"
#include "unsorted/144930d00.h"

void sub_144930d60(void *a1, struct s_144930d60_1 *a2)
{
    struct s_144930d60_32 *v1;
    float v2;

    v1 = (struct s_144930d60_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x1038_f32;
        if (v2 >= 0.0f && 1.0f >= v2) {
            v1->f0x1038_32 = *(uint32_u *)a1;
        }
    }
    return;
}
