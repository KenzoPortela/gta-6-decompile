#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bea210.h"
#include "unsorted/140001000.h"
#include "unsorted/141777370.h"
#include "unsorted/144eda0b0.h"

int32_t sub_144bea210(struct s_144bea210_0 *a1)
{
    uint32_t v1;
    struct s_144bea210_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144bea210_32 *)sub_144eda700(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x10c88_32;
        }
    }
    return v1;
}
