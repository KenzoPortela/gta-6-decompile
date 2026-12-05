#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8f540.h"
#include "unsorted/140001000.h"
#include "unsorted/140076f40.h"
#include "unsorted/140aa56b0.h"
#include "unsorted/144e58ce0.h"

void sub_145e8f540(struct s_145e8f540_0 *a1, float a2)
{
    struct s_140aa5ab0_0 *v1;

    if (a1 != NULL) {
        if (a2 > 0.0f) {
            v1 = (struct s_140aa5ab0_0 *)sub_144e591d0(a1->f0x9c_32);
            if (v1 != NULL) {
                sub_140aa5ab0(v1, f32_to_i64_trunc(a2 * 1000.0f)); return;
            }
        }
    }
    return;
}
