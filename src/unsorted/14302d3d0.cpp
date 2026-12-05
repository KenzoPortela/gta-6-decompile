#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302d3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14067ad80.h"
#include "unsorted/140d11850.h"
#include "unsorted/140dbd340.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/1426b9b90.h"
#include "unsorted/14270fe40.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

void sub_14302d3d0(struct s_14302d3d0_0 *a1, struct s_14302d3d0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_144ef62d0_0 *v2;
    struct s_14302d3d0_32 *v4;
    void *v6, *v7;
    struct s_14302d3d0_33 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_14067aed0(v1) != 0) {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
        if ((uint8_t)sub_144ef62d0(v2, 0) != 0) {
            return;
        }
        if (a2->f0x30_8 != 3) goto L_b13;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        v4 = (struct s_14302d3d0_32 *)sub_144fc0920(v3);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            v6 = (void *)v4->f0x18_64;
            if (((v6 == NULL) | (v5 == 0)) == 0) {
                v7 = ((char *)(v6)) + (uint64_t)(v5 - 1) * 48;
                if ((uint8_t)sub_140d15620(((struct s_140d15620_0 *)(v7)), a1) != 0 && (*(uint8_t *)(((char *)(v7)) + 36) & 2) == 0) {
                    return;
                }
            }
        }
        v8 = (struct s_14302d3d0_33 *)sub_144fab120(a2->f0x9c_32);
        if (v8 != NULL) {
            if (v8->f0xec_32 == 1) {
                return;
            }
            if ((uint8_t)sub_141b91f30(((struct s_1406b8d70_0 *)(v8))) != 0) {
                return;
            }
        }
    }
L_b13:
    ((struct class_146282790 *)((struct class_146282790 *)&local_148))->ctor_2(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v9 = (struct s_1450cb0e0_0 *)local_48;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_48);
    }
    local_48 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_148);
    return;
}
