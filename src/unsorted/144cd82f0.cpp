#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd82f0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141919bd0.h"
#include "unsorted/141956c40.h"
#include "unsorted/141d4abc0.h"
#include "unsorted/144d9a260.h"

void sub_144cd82f0(void)
{
    uint64_t v1, v2, v8, v10, v11;
    uint16_t v3, v6;
    struct s_144cd82f0_32 *v4, *v5;
    void *v7, *v9;

    *(ptr_u *)&g_14abbed80 = (void *)&g_146726e40;
    if (*(uint16_u *)&g_14abbedc2 != 0) {
        v1 = *(uint64_u *)&g_14abbedb8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14abbedb2 != 0) {
        v2 = *(uint64_u *)&g_14abbeda8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = *(uint16_u *)&g_14abbeda2;
    if (v3 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14abbed80))->dtor(); return;
    }
    v4 = ((struct s_141956d60_34 *)(*(ptr_u *)&g_14abbed98));
    v5 = v4;
    do {
        v6 = v5->f0x1a_16;
        if (v6 == 0) goto continue_b19;
        v7 = (void *)v5->f0x10_64;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (*(uint16_u *)(((char *)(v9)) + 34) != 0) {
                v10 = *(uint64_u *)(((char *)(v9)) + 24);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b16;
            v11 = *(uint64_u *)(((char *)(v9)) + 8);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b16:
            v8 = v8 + 48;
        } while ((uint64_t)((uint32_t)v6 << 4) * 3 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    continue_b19:
        v5 = ((struct s_141956d60_34 *)(((char *)((void *)v5)) + 32));
    } while ((uint64_t)v5 != ((uint32_t)v3 << 5) + (uint64_t)v4);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14abbed80))->dtor(); return;
}
