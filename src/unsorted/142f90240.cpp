#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f90240.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14151d2b0.h"
#include "unsorted/1417416c0.h"
#include "unsorted/141ff7b50.h"
#include "unsorted/142faf860.h"

int8_t class_1463b5c60::vf58()
{
    struct s_141ff7b50_0 *v1;
    uint128_t v2;

    v1 = (struct s_141ff7b50_0 *)this->f0x2a70_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v2);
        sub_141ff7b50(v1, v2);
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
    return 1;
}
