#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bea900.h"
#include "unsorted/140001000.h"
#include "unsorted/14011cb40.h"
#include "unsorted/142b808e0.h"

float sub_144bea900(struct s_144bea900_0 *a1, int32_t a2)
{
    struct s_144bea900_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bea900_32 *)sub_142b84b60(a1->f0x9c_32, (uint32_t)a2);
        if (v1->f0x10_64 != 0) {
            return as_f32(v1->f0x0_32);
        }
    }
    return -1.0f;
}
