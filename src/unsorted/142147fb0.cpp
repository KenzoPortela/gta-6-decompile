#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147fb0.h"
#include "unsorted/140057650.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/143152ea0.h"
#include "unsorted/144d9f880.h"

void class_146712330::vf16()
{
    void *v1, *v3;
    struct s_144d9f880_0 *v2;

    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9c58))) != 0) {
            v3 = *(ptr_u *)(this->f0x8_64 + 56);
            if (v3 != NULL) {
                sub_1431536c0(((char *)(v3)) + 16); return;
            }
        }
    }
    return;
}
