#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b6880.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/141226960.h"
#include "unsorted/1447ac370.h"
#include "unsorted/1448b6580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"

void sub_1448b6880(struct s_1448b6880_0 *a1, struct s_1447ad3e0_2 *a2, void *a3, struct s_144e2ac90_0 *a4)
{
    uint64_t v1;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_144e2aa90(a1);
    sub_1447ad3e0(a4, a1, a2, a3);
    a1->f0x18_32 = 1;
    return;
}
