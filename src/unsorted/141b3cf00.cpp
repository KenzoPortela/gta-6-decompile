#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3cf00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406ecac0.h"

void class_1463b4f30::vf94(uint8_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3, v7;
    struct s_141b3cf00_32 *v4;
    struct s_141b3cf00_33 *v5;
    uint64_t v6;

    v1 = this->f0x2540_32;
    if (v1 <= 0) {
        this->vt->vf33(this); return;
    }
    v2 = (void *)this->f0x2538_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_141b3cf00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            this->vt->vf33(this); return;
        }
    }
    for (;;) {
        v5 = (struct s_141b3cf00_33 *)v4->f0x18_64;
        if (v5 != NULL) {
            v6 = v5->f0x138_64;
            if (a2 == 0) {
                if (!((v6 >> 50) & 1)) goto L_141b3cf33;
            } else if (!((v6 >> 49) & 1)) goto L_141b3cf33;
            if (v4->f0x8_64 != 0) {
                return;
            }
        }
    L_141b3cf33:
        v4 = (struct s_141b3cf00_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v7 = (int32_t)v3;
        do {
            v3 = v7 + 1;
            if (v3 >= v1) {
                this->vt->vf33(this); return;
            }
            v4 = ((struct s_141b3cf00_32 *)(*(ptr_u *)(((char *)(v2)) + (v7 << 3) + 8)));
            v7 = v3;
        } while (v4 == NULL);
    }
}
