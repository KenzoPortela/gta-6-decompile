#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c3810.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1455c3810(void)
{
    struct s_1455c3810_33 *v1, *v4, *v7, *v15, *v16, *v17;
    uint32_t v2;
    void *v3, *v6, *v10, *v13;
    uint8_t v5, v8, v11, v12, v14;
    struct s_1455c3810_35 *v9;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0xad4_32;
    v1->f0xad4_32 = v2 + 1;
    if (v2 != 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)v3;
        v5 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4->f0xad8_64 = v4->f0x1298_64;
        if (v5 == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)v6;
            v8 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v9 = (struct s_1455c3810_35 *)v7->f0x12a8_64;
            v7->f0xae0_16 = v9->f0x1236e_16;
            if (v8 != 0) {
                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788) = v9->f0x12368_32;
                goto L_b5;
            }
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = (struct s_1455c3810_35 *)v7->f0x12a8_64;
            v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v10 + 2788) = v9->f0x12368_32;
            if (v11 != 0) {
                *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2792) = v9->f0x12378_16;
                v12 = v9->f0x12742_8;
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v12;
                return ((uint64_t)v9 & 0xffffffffffffff00) | v12;
            }
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = (struct s_1455c3810_35 *)v7->f0x12a8_64;
            v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)(*(uint64_u *)v13 + 2792) = v9->f0x12378_16;
            if (v14 != 0) {
                v12 = v9->f0x12742_8;
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v12;
                return ((uint64_t)v9 & 0xffffffffffffff00) | v12;
            }
            sub_1455db994();
            v9 = (struct s_1455c3810_35 *)v7->f0x12a8_64;
            v12 = v9->f0x12742_8;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v12;
            return ((uint64_t)v9 & 0xffffffffffffff00) | v12;
        }
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = (struct s_1455c3810_35 *)v15->f0x12a8_64;
        v15->f0xae0_16 = v9->f0x1236e_16;
    } else {
        v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16->f0xad8_64 = v16->f0x1298_64;
        v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = (struct s_1455c3810_35 *)v17->f0x12a8_64;
        v17->f0xae0_16 = v9->f0x1236e_16;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788) = v9->f0x12368_32;
L_b5:
    *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2792) = v9->f0x12378_16;
    v12 = v9->f0x12742_8;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v12;
    return ((uint64_t)v9 & 0xffffffffffffff00) | v12;
}
