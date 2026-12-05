#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f2cb0.h"
#include "unsorted/140005a50.h"
#include "unsorted/141046f40.h"
#include "unsorted/1454f7d90.h"
#include "unsorted/1455c06f0.h"

void sub_1435f2cb0(struct s_1435f2cb0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_1454f7d90_0 *v5;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 > v2) {
        return;
    }
    v3 = v1;
    v4 = v2;
    do {
        v5 = (struct s_1454f7d90_0 *)sub_1455c06f0(v3);
        if (v5 != NULL) {
            sub_1454f7d90(v5, a1->f0x8_32);
            v4 = a1->f0x4_32;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 <= v4);
    return;
}
