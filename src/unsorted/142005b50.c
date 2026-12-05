#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005b50.h"
#include "unsorted/140678010.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void *sub_142005b50(uint32_t a1)
{
    struct s_142005b50_33 *v1;
    void *v2;

    v1 = (struct s_142005b50_33 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1) + 1640), 269);
    if (v1 != NULL) {
        v2 = (void *)sub_140678570(v1);
        if (v2 != NULL) {
            return v2;
        }
        if (v1->f0xb8_32 != 0) {
            return (void *)v1->f0x70_64;
        }
    }
    return NULL;
}
