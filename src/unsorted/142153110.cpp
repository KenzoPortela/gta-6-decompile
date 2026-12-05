#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142153110.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140548950.h"
#include "unsorted/1408a9ba0.h"
#include "unsorted/1418f8420.h"

void class_146725b40::vf6(struct s_140003fc0_0 *a2)
{
    struct s_142153110_32 *v1;
    uint8_t v2;
    struct s_142153110_33 *v3;
    struct s_142153110_41 *v4;
    struct s_142153110_42 *v5;
    struct s_142153110_43 *v6;
    struct s_142153110_44 *v7;
    struct s_142153110_45 *v8;
    struct s_142153110_34 *v9;
    struct s_142153110_35 *v10;
    struct s_142153110_36 *v11;
    struct s_142153110_37 *v12;
    struct s_142153110_38 *v13;
    struct s_142153110_39 *v14;
    struct s_142153110_40 *v15;

    sub_1408a9fb0(a2, 11);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v1);
    v1->f0x1c_32 = 0x6686685c;
    v2 = this->f0x335_8;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v3);
    if ((v2 & 1) == 0) {
        v3->f0x38_32 = 0x2b3fa955;
        v3->f0x10_16 = 4;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v4);
        v4->f0x38_64 = 0x2b3fa95534c53e77;
        v4->f0x40_8 = v4->f0x40_8 | 1;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 2,   &v5);
        v5->f0x24_32 = 0xa49bbd43;
        v5->f0x10_16 = 3;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 2,   &v6);
        v6->f0x24_32 = 0xb35aba83;
        v6->f0x10_16 = 3;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 0,   &v7);
        v7->f0x1c_32 = 0xa49bbd43;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 0,   &v8);
        v8->f0x1c_32 = 0xb35aba83;
    } else {
        v3->f0x38_32 = 0xa54d1d66;
        v3->f0x10_16 = 6;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v9);
        v9->f0x38_32 = 0x34c53e77;
        v9->f0x10_16 = 4;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 3,   &v10);
        v10->f0x38_32 = 0xa49bbd43;
        v10->f0x10_16 = 5;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 3,   &v11);
        v11->f0x38_32 = 0xb35aba83;
        v11->f0x10_16 = 5;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 2,   &v12);
    v12->f0x24_32 = 0x3ec3bb37;
    v12->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 2,   &v13);
    v13->f0x24_32 = 0xafce3373;
    v13->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v14);
    v14->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v15);
    v15->f0x1c_32 = 0xafce3373;
    return;
}
