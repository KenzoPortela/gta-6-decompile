#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143203150.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a00460.h"
#include "unsorted/144d9f7c0.h"

void sub_143203150(struct s_143203150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140a00f00_0 *v2;

    v1 = a1->f0x14_32;
    if (v1 == 5) {
        return;
    }
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2);
    if (v2 != NULL) {
        if (a3 != 0) {
            sub_140a00f00(v2, v1, 0, 0);
        }
        a1->f0x14_32 = 5;
    }
    return;
}
