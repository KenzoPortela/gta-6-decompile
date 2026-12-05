#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd0410.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/14198cf10.h"
#include "unsorted/142fd0240.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e6d7e0.h"

void class_1463b4320::vf5(struct s_140051d40_34 *a2)
{
    uint64_t v1, v2, v12;
    void *v3, *v6;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_1400b25e0_0 *v13;

    if ((uint8_t)this->vt->vf6__purecall(this, a2)   == 0) {
        return;
    }
    if (a2->f0x30_8 != 3 || (int8_t)this->f0x30_8 < 0) {
        v1 = sub_144d9fa40(a2->f0x9c_32);
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 != 30) {
            v5 = v4;
            v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
            if (v6 == NULL) {
                return;
            }
            sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
        v7 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v7 != 30) {
            v5 = v7;
            v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
            if (v6 == NULL) {
                return;
            }
            sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
        v8 = *(uint8_t *)(((char *)(v3)) + 26);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v3)) + 27);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v3)) + 28);
                if (v10 != 30) {
                    v5 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v3)) + 29);
                    if (v11 == 30) {
                        return;
                    }
                    v5 = v11;
                }
            }
        }
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 != NULL) {
            sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, 2); return;
        }
    } else {
        v12 = sub_144e6ea40(a2->f0x9c_32);
        if (v12 != 0) {
            v13 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v12)));
            sub_1400b25e0(v13, this->f0x8_32); return;
        }
    }
    return;
}
