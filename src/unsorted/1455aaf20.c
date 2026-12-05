#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aaf20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1423ca960.h"
#include "unsorted/144d9a260.h"

void sub_1455aaf20(struct s_1455aaf20_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_30[12];

    if (a1->f0x278_16 == 0) {
        return;
    }
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    sub_1423cad10(local_30, (void *)a1 + 624);
    a1->f0x278_16 = 0;
    v1 = *(uint16_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = 0;
        do {
            v4 = v2 + v3;
            sub_1423cadc0(a1, *(uint32_u *)v4, *(uint64_u *)(v4 + 8));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    if (*(uint16_u *)&local_30[10] != 0) {
        v5 = *(uint64_u *)local_30;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
