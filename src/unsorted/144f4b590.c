#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4b590.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057970.h"
#include "unsorted/1425694a0.h"
#include "unsorted/144d9dab0.h"

void *sub_144f4b590(struct s_144f4b590_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    struct s_144f4b590_32 *v3;
    uint64_t v4;

    sub_140004b40(&g_14764a8f8);
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = (struct s_144f4b590_32 *)a1->f0x18_64;
        v4 = v1;
        while (v3->f0x0_32 != a2) {
            if (v4 == 1) {
                v2 = NULL;
                sub_144d9dab0(&g_14764a8f8);
                return v2;
            }
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        }
        v2 = (void *)v3->f0x8_64;
    }
    sub_144d9dab0(&g_14764a8f8);
    return v2;
}
