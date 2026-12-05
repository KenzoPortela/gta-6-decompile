#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ae700.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ec830.h"
#include "unsorted/144e52850.h"

void *sub_1451ae700(void)
{
    struct s_1451ae700_32 *v1;

    v1 = (struct s_1451ae700_32 *)sub_1402ec830();
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}
