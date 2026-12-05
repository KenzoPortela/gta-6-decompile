#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf4790.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400187b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f980.h"
#include "unsorted/1455aa4a0.h"
#include "unsorted/1455aa4c0.h"
#include "unsorted/1455aa500.h"

uint64_t class_146187fe0::vf1(void *a2, uint64_t a3)
{
    struct class_146187fe0 *self = this;
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;
    struct s_141bf4790_32 *v9;
    struct s_141bf4790_33 *v10;
    uint32_t v11, v12, v14;
    struct s_141bf4790_34 *v13;

    v1 = ((char *)((void *)self)) + 4704;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)class_146187fe0__vf24(self, ((uint64_t)(a2))) == 0) {
        __trap("bp");
    }
    v2 = ((char *)(a2)) - 16;
    if ((*(uint8_t *)(((char *)(a2)) - 1) & 4) == 0) {
        __trap("bp");
    }
    if (*(uint32_u *)v2 != (uint32_t)(uint64_t)v2) {
        __trap("bp");
    }
    v3 = (a3 + 15) & 0xfffffffffffffff0;
    v4 = v3 != 0 ? v3 : 16;
    v5 = ((char *)(a2)) - 12;
    v6 = *(uint32_u *)v5 & 0xfffffffe;
    v7 = v6 - v4;
    if (v6 == v4) {
        v6 = v4;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    if (v6 < v4) {
        __trap("bp");
    }
    if (v7 < 17) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    v8 = v7 - 16;
    self->f0x1240_64 = self->f0x1240_64 + v8;
    self->f0x1238_64 = self->f0x1238_64 - v8;
    *(uint32_u *)v5 = v4;
    v9 = (struct s_141bf4790_32 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, ((struct s_1400187b0_32 *)(v2)));
    v9->f0x0_32 = (uint32_t)(uint64_t)v9;
    v9->f0x4_32 = v8;
    v9->f0x8_32 = (uint32_t)(uint64_t)v9 - (uint32_t)(uint64_t)v2;
    v9->f0xf_8 = v9->f0xf_8 & 0xf9;
    v10 = (struct s_141bf4790_33 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, v9);
    if (v10 != NULL) {
        if (v10->f0x0_32 != (uint32_t)(uint64_t)v10) {
            __trap("bp");
        }
        v10->f0x8_32 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)v9;
        if ((v10->f0xf_8 & 4) == 0) {
            v11 = v10->f0x4_32;
            v12 = v11 & 0xfffffffe;
            v9->f0x4_32 = v12 + (uint64_t)v9->f0x4_32 + 16;
            *(uint128_u *)&self->f0x1238_64 = v_add64x2(*(uint128_u *)&self->f0x1238_64, u128(0x10, 0xfffffffffffffff0));
            sub_1455aa4c0(self, ((struct s_14005c700_37 *)(v10)), v11 > 4095 ? 287 - clz32(v12) : v11 >> 4);
            v13 = (struct s_141bf4790_34 *)sub_1455aa4a0(self->f0x20_64, self->f0x1230_64, v10);
            if (v13 != NULL) {
                v13->f0x8_32 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v9;
            }
        }
    }
    v14 = v9->f0x4_32;
    sub_1455aa500(self, ((struct s_1402bd3b0_33 *)(v9)), v14 > 4095 ? 287 - clz32(v14 & 0xfffffffe) : v14 >> 4);
    v6 = v4;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v6;
}
