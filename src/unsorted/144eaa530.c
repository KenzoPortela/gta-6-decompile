#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaa530.h"
#include "unsorted/140051d40.h"
#include "unsorted/144de6230.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144eaa5a0.h"

void *sub_144eaa530(uint32_t a1)
{
    struct s_144eaa530_32 *v1;

    if (sub_144eaa5a0(a1) == 0) {
        if ((uint8_t)sub_144eaa590(a1) == 0) {
            return NULL;
        }
    }
    v1 = (struct s_144eaa530_32 *)sub_144de6230(a1);
    if (v1 == NULL) {
        return NULL;
    }
    do {
        if (v1->f0x30_8 == 3) {
            return (void *)v1;
        }
        v1 = (struct s_144eaa530_32 *)sub_144de6230(v1->f0x9c_32);
    } while (v1 != NULL);
    return NULL;
}
