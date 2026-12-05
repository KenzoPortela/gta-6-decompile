#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264acc0_1 s_1400016d0_33
#define s_14264ade0_1 s_1400016d0_33
#define s_14264ade0_33 s_140280e60_34
#define s_14264aa70_35 s_140d60f20_34
#define s_14264aa70_34 s_1410fdcb0_38
#define s_14264aa70_32 s_140001440_34
#define s_14264aa70_36 s_1402652e0_34
#define s_14264ac30_32 s_140001440_34
#define s_14264ade0_32 s_140500370_32

struct s_14264acc0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264acc0_32) == 4592, "");
struct s_14264acc0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[9968];
            uint32_t f0x26f0_32;
            uint8_t _pad_0x26f4[108];
            uint8_t f0x2760_8;
            uint8_t _pad_0x2761[703];
            uint32_t f0x2a20_32;
            uint8_t _pad_0x2a24[4];
            uint8_t f0x2a28_8;
            uint8_t _pad_0x2a29[27];
            uint32_t f0x2a44_32;
            uint8_t _pad_0x2a48[4];
            uint32_t f0x2a4c_32;
            uint8_t f0x2a50_8;
            uint8_t _pad_0x2a51[31];
            uint8_t f0x2a70_8;
            uint8_t _pad_0x2a71[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10864];
            uint16_t f0x2a70_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264acc0_33) == 10866, "");
#define s_14264aa70_0 class_1462053e0
#define s_14264abe0_0 class_1462053e0
#define s_14264ac30_0 class_1462053e0
#define s_14264acc0_0 class_1462053e0
#define s_14264ade0_0 class_1462053e0
#define s_14264aa70_33 class_146377de0

struct class_1462053e0;
#define s_14264acc0_0 class_1462053e0
struct class_1462053e0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14264aa70(struct class_1462053e0 *a1);
float sub_14264abe0(struct class_1462053e0 *a1);
void sub_14264ac30(struct class_1462053e0 *a1);
int8_t sub_14264acc0(struct s_14264acc0_0 *a1, struct s_14264acc0_1 *a2);
int8_t sub_14264ade0(struct class_1462053e0 *a1, struct s_14264ade0_1 *a2);

#ifdef __cplusplus
}
#endif
