#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455859f0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140844220.h"
#include "unsorted/144dd7660.h"
#include "unsorted/1451a7ac0.h"

void sub_1455859f0(struct s_1451a8c50_0 *a1, struct s_1451a8cd0_1 *a2, struct s_1451a8cd0_2 *a3, void *a4)
{
    float v1;
    bool v2;

    if ((uint8_t)sub_144dd7660(*(uint32_u *)a4, 11) == 0) {
        v1 = as_f32((uint32_t)sub_1451a8c50(a1, a2, a3));
        v2 = f32_unordered(v1, 0.0f);
        if (f32_lessgreater(v1, 0.0f) || v2) {
            *(uint32_u *)a4 = 25;
        }
    }
    return;
}
