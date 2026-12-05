#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba75b0.h"
#include "unsorted/14010a790.h"
#include "unsorted/140117a80.h"
#include "unsorted/140643e70.h"

void class_14633c140::vf28()
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_140117a80(this->f0x28_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) == 0) {
            return;
        }
        return;
    }
    v6 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v6 != 30) {
        v5 = v6;
    } else {
        v7 = *(uint8_t *)(((char *)(v3)) + 26);
        if (v7 != 30) {
            v5 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v3)) + 27);
            if (v8 != 30) {
                v5 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v3)) + 28);
                if (v9 != 30) {
                    v5 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v3)) + 29);
                    if (v10 == 30) {
                        return;
                    }
                    v5 = v10;
                }
            }
        }
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0) {
        return;
    }
    return;
}
