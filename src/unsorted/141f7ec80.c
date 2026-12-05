#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7ec80.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/1417dd300.h"
#include "unsorted/1450cb0e0.h"

void sub_141f7ec80(struct s_141f7ec80_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    v1 = (struct s_1406bce60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1406bce60(v1);
        v2 = (struct s_1406bce60_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, (void *)a1 + 16);
        }
    }
    a1->f0x10_64 = 0;
    return;
}
