#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd7720.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2e850.h"

void *sub_144fd7720(uint32_t a1, uint8_t a2)
{
    struct s_144fd7720_32 *v1;

    v1 = (struct s_144fd7720_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x38_8 & 0xa0) != 0) {
        if (a2 == 0) {
            if ((uint8_t)sub_144e2e850(v1->f0x4e4_32) == 0) {
                return NULL;
            }
        }
        return (void *)v1->f0x578_64;
    }
    return NULL;
}
