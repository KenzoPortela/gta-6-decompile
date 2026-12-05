#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d948f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140be9b10.h"

int8_t sub_145d948f0(uint8_t a1, uint8_t a2, struct s_140be9b90_0 *a3)
{
    uint64_t rax;

    if ((a2 & 2) == 0) {
        if ((a1 & 0x10) == 0) {
            rax = sub_140be9b90(a3);
            if ((uint8_t)rax == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
