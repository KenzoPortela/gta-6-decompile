#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c784c0_32 s_1400016d0_33
#define s_144c789c0_1 s_1400016d0_33
#define s_144c784c0_33 s_1400019e0_34
#define s_144c78a50_2 s_144c784c0_35
#define s_144c784c0_36 s_1400019e0_34
#define s_144c784c0_37 s_140007210_32
#define s_144c784c0_38 s_140007210_32
#define s_144c784c0_39 s_140007210_32
#define s_144c784c0_40 s_140007210_32
#define s_144c784c0_41 s_140007210_32
#define s_144c788a0_0 s_1400554e0_0
#define s_144c788a0_32 s_140001440_34
#define s_144c78930_0 s_1400554e0_0
#define s_144c78930_32 s_140001440_34
#define s_144c789c0_32 s_1400019e0_34
#define s_144c78a50_33 s_1405fab40_33
#define s_144c78a50_34 s_1400019e0_34
#define s_144c78bf0_2 s_14004cb50_0
#define s_144c78bf0_32 s_1405fab40_33
#define s_144c78bf0_33 s_140055ab0_0
#define s_144c78bf0_34 s_1400019e0_34
#define s_144c78bf0_35 s_14148cf00_2
#define s_144c78d40_34 s_14003d350_33
#define s_144e258f0_0 s_1400016d0_33

struct s_144c784c0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c784c0_34) == 64, "");
struct s_144c784c0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c784c0_35) == 28, "");
struct s_144c78d40_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c78d40_32) == 424, "");
struct s_144c78d40_33 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c78d40_33) == 288, "");
#define s_144c78a50_32 class_146699e40
#define s_144c78a50_0 class_1467109e0

struct class_1467109e0;
struct s_1400554e0_0;
struct s_1400554e0_0;
struct s_1400016d0_33;
struct s_144c784c0_35;
struct s_14004cb50_0;
struct s_1400016d0_33;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

void sub_144c788a0(struct s_144c788a0_0 *a1);
void sub_144c78930(struct s_144c78930_0 *a1);
void sub_144c789c0(struct s_1453588a0_0 *a1, struct s_144c789c0_1 *a2, uint8_t a3);
uint64_t sub_144c78a50(struct class_1467109e0 *a1, struct s_144e258f0_0 *a2, struct s_144c78a50_2 *a3, uint32_t a4);
uint64_t sub_144c78bf0(struct class_1467109e0 *a1, struct s_144e258f0_0 *a2, struct s_144c78bf0_2 *a3, uint8_t a4);
int8_t sub_144c78d40(struct s_144e258f0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
