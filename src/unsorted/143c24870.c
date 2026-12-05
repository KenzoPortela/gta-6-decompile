#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c24870.h"
#include "unsorted/140001000.h"
#include "unsorted/14011ca70.h"
#include "unsorted/144fdef30.h"

void sub_143c24870(struct s_143c24870_0 *a1, uint8_t a2)
{
    struct s_143c24870_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c24870_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xd48_8 = (v1->f0xd48_8 & 0xfe) | a2;
        }
    }
    return;
}
