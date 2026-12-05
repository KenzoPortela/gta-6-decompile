#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14297e860.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/144f9fd70.h"

void sub_14297e860(uint32_t a1, uint8_t a2)
{
    struct s_14297e860_32 *v1;

    v1 = (struct s_14297e860_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (a2 == 0) {
            v1->f0x25_8 = v1->f0x25_8 | 2;
        } else {
            v1->f0x25_8 = v1->f0x25_8 & 0xfd;
        }
    }
    return;
}
