#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a2210.h"
#include "unsorted/140001000.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/140a7c5b0.h"
#include "unsorted/144859640.h"

void class_146682880::vf7()
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4, *v5;
    struct s_1455a2210_32 *v6, *v7;

    sub_1408dd4d0(((struct class_14631d910 *)(((char *)((void *)this)) + 232)));
    v1 = 0;
    do {
        v2 = (uint64_t)this + 528 + v1 * 464;
        v3 = *(uint32_u *)v2;
        if (v3 == 0) goto continue_b2;
        if ((*(uint8_t *)(v2 + 148) & 1) != 0) {
            v4 = (void *)(v2 + 144);
            *(uint32_u *)v4 = *(uint32_u *)v4 + (*(uint32_u *)&g_14abbef48 - *(uint32_u *)&g_14abbef40);
            sub_1448597f0(((struct s_1448597f0_0 *)(this)), v3);
        } else {
            v5 = (void *)(v2 + 8);
            v6 = ((struct s_144859a30_1 *)(*(ptr_u *)v5));
            if (v6 == NULL) goto continue_b2;
            for (;;) {
                v7 = (struct s_1455a2210_32 *)v6->f0x20_64;
                if (v6->f0x0_32 == -1) {
                    sub_144859a00(((struct s_140f18af0_0 *)(v5)), v6);
                    sub_144859a30(((struct s_144859a30_0 *)(v5)), v6);
                }
                if (v7 == NULL) break;
                v6 = v7;
            }
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}
