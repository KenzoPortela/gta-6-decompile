#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e5f80.h"
#include "unsorted/1410940d0.h"
#include "unsorted/1413e5f90.h"

void *sub_1413e5f80(struct s_1413e5f80_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x21_8;
    a1->f0x21_8 = a2;
    if (v1 != (uint8_t)a2) {
        return sub_1413e5f90(a1, a2);
    }
    return (void *)((rax & 0xffffffffffffff00) | v1);
}
