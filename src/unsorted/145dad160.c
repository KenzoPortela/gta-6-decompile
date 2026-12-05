#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dad160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1408a0f70.h"

void sub_145dad160(struct s_145dad160_0 *a1, uint8_t a2)
{
    struct s_145dad160_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145dad160_32 *)sub_1408a1820(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_32 = (v1->f0x10_32 & 0xfffffbff) | ((uint32_t)a2 << 10);
        }
    }
    return;
}
