#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2b370.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a33620.h"
#include "unsorted/14198c8a0.h"
#include "unsorted/142c2b320.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"

void class_14634c690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b370_32 *v1;
    struct s_142c2b370_33 *v2;
    void *v3, *v5;
    uint64_t v4;
    uint8_t v6;
    uint8_t local_24[4];
    uint64_t local_20;

    v1 = (struct s_142c2b370_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142c2b370_33 *)sub_140a33620(v1, 1);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + ((int64_t)(int32_t)this->f0x8_32 << 2);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = sub_14501bc50(((struct s_140384900_34 *)(local_20)));
        if (*(uint8_t *)(v4 + 69) == 1 && (*(uint8_t *)(v4 + 70) & 1) == 0) {
            v5 = ((char *)((void *)v2)) + ((int64_t)(int32_t)this->f0x8_32 << 2);
            v6 = *(uint8_t *)(((char *)(v5)) + 0x2a52);
            *(uint16_u *)local_24 = *(uint16_u *)(((char *)(v5)) + 0x2a50);
            *(uint8_t *)&local_24[2] = v6;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v2)) + 704)), ((struct s_140143bb0_42 *)(local_24)), 0);
        }
    }
    return;
}
