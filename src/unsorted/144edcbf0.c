#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edcbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140074070.h"
#include "unsorted/144edcc30.h"

int32_t sub_144edcbf0(struct s_140074070_0 *a1)
{
    struct s_144edcbf0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_144edcbf0_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if ((*(uint8_t *)(v3 + 840) & 0x10) != 0) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(v3 + 844) & 0x20) >> 5;
        }
    }
    return v2;
}
