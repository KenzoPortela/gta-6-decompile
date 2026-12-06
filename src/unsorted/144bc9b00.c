#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc9b00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144becb80.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bc9b00(struct s_144bc9b00_0 *a1)
{
    struct s_144bc9b00_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3e8f3bb39afbbfdf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc9b00_32 *)a1->f0x0_64;
    sub_144becb80(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
