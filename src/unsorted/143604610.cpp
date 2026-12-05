#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143604610.h"
#include "unsorted/140090e10.h"
#include "unsorted/140428560.h"
#include "unsorted/143604540.h"
#include "unsorted/145267140.h"

void *class_14647a470::vf1(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v8, v9;
    struct s_143604610_32 *v3, *v4;
    void *v6, *v7, *v10;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_143604610_32 *)this->f0x10_64;
    v4 = v3;
    do {
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            v2 = v4->f0x10_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v6 = (void *)v4->f0x8_64;
        v7 = v6;
        for (;;) {
            v8 = *(uint32_u *)v7;
            if (v8 == 0) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 == 0) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v10 = (void *)sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v8, v9);
            if (v10 == NULL) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if ((uint8_t)VCALL(v10, 4)(v10, a3)   == 0) goto continue_14360468a;
            v7 = ((char *)(v7)) + 8;
            if ((uint64_t)v7 == (uint64_t)v6 + ((uint64_t)v5 << 3)) break;
        }
        v2 = v4->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    continue_14360468a:
        v4 = ((struct s_140090e10_34 *)(((char *)((void *)v4)) + 24));
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v1 * 24);
    v2 = 0xe4df46d5;
    *(uint32_u *)a2 = v2;
    return a2;
}
