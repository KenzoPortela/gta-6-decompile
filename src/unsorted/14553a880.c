#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553a880.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057af0.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/141986e60.h"
#include "unsorted/144fde830.h"
#include "unsorted/145162130.h"

void *sub_14553a880(uint32_t a1, uint8_t a2)
{
    struct s_14553a880_32 *v1;
    uint32_t v2, v6, v8;
    void *v3, *v7;
    uint64_t v4, v10;
    struct s_14553a880_34 *v5;
    struct s_14553a880_35 *v9;
    struct s_14553a880_33 *v11;

    v1 = (struct s_14553a880_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x3c_32;
    if (v2 != 1) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x40_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v6 = v5->f0xe4_32;
            v7 = (void *)v5->f0xe8_64;
            v8 = 0;
            for (;;) {
                v9 = (struct s_14553a880_35 *)sub_144fdebb0(v6, v7, v8);
                if (v9 == NULL) break;
                if (v9->f0x110_32 == 0x207a08bb) {
                    if (v4 != 0) goto break_b14;
                    break;
                }
                v8 = v8 + 1;
            }
            v4 = v4 + 1;
            if (v4 == v2 + (v2 == 0)) {
                v4 = 0;
                break;
            }
        }
    break_b14:
        v10 = (uint32_t)v4;
    } else {
        v3 = (void *)v1->f0x40_64;
        v10 = 0;
    }
    v11 = *(ptr_u *)(v3 + (v10 << 3));
    if (a2 == 0) {
        return (void *)v11;
    }
    if (v11 != NULL && (v11->f0x10c_8 & 0x10) != 0) {
        return sub_141986e60(v11->f0xf4_32, v11->f0xf8_64, 0);
    }
    return NULL;
}
