#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144428220.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144428190.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146603470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428220_32 *v1;
    void *v2;
    struct s_144428220_33 *v3;
    struct s_144428220_34 *v4;
    struct s_144428220_35 *v5;
    uint64_t v6;

    v1 = (struct s_144428220_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144428220_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xe5191663);
    if (v3 != NULL) {
        v4 = (struct s_144428220_34 *)v3->f0x68_64;
        if (v4 != NULL) {
            v5 = (struct s_144428220_35 *)v4->f0x490_64;
            if (v5 != NULL) {
                v6 = sub_144e66270(v5->f0xc_32);
                return (uint32_t)v6 == 0x72475125;
            }
        }
    }
    return 0;
}
