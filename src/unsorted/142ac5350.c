#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac5350.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/144d9a260.h"

struct s_142ac5350_16 *sub_142ac5350(void)
{
    struct s_142ac5350_16 *v1;
    uint64_t v2;

    v1 = (struct s_142ac5350_16 *)sub_144d9c160(264, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_140f3e620((void *)v1 + v2);
            v2 = v2 + 32;
        } while (v2 != 256);
        v1->f0x100_32 = 0;
    }
    return v1;
}
