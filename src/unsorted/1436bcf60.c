#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436bcf60.h"
#include "unsorted/140001000.h"
#include "unsorted/144da6540.h"

uint64_t class_1464a0e70__vf64(uint64_t a1, struct s_1436bcf60_1 *a2)
{
    struct s_1436bcf60_32 *v1;

    v1 = (struct s_1436bcf60_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436bcf60_32 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 16) = *(uint8_t *)((void *)v1 + 16) & 0xfe;
        }
    }
    return (uint64_t)v1;
}
