#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a6520.h"
#include "unsorted/140001000.h"
#include "unsorted/14143f0e0.h"
#include "unsorted/1450cb0e0.h"

uint64_t sub_1416a6520(struct s_1416a6520_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_1450cb0e0_0 *)sub_1450cb0e0(v1, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return (uint64_t)v1;
}
