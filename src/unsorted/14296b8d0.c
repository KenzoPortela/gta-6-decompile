#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14296b8d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/142969ad0.h"
#include "unsorted/14296b940.h"
#include "unsorted/142e7ea60.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14296b8d0(struct s_14296b8d0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_142e7ea60_0 *v3;

    v1 = a1->f0x6d_8;
    if ((v1 & 0x10) != 0) {
        v2 = v1 & 0xef;
        a1->f0x6d_8 = v2;
        return (rax & 0xffffffffffffff00) | v2;
    }
    sub_140004b40(&g_147bb96a8);
    v3 = (struct s_142e7ea60_0 *)a1->f0x38_64;
    if (v3 != NULL) {
        sub_142e7ea60(v3);
    }
    return sub_144d9dab0(&g_147bb96a8);
}
