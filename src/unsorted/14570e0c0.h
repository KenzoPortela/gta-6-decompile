#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570e0c0_0 s_140cf3750_0
#define s_14570e550_0 s_140cf3750_0
#define s_14570e0c0_32 s_1400095a0_32
#define s_14570e0c0_35 s_140066dc0_40
#define s_14570e550_32 s_1400095a0_32
#define s_14570e550_35 s_140066dc0_40

struct s_14570e0c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570e0c0_33) == 16, "");
struct s_14570e0c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570e0c0_34) == 40, "");
struct s_14570e550_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570e550_2) == 48, "");
struct s_14570e550_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570e550_33) == 16, "");
struct s_14570e550_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570e550_34) == 40, "");

struct class_146696f80;
struct s_140cf3750_0;
struct s_140cf3750_0;
struct s_14570e550_2;

void sub_14570e0c0(struct s_14570e0c0_0 *a1, struct class_146696f80 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_14570e550(struct s_14570e550_0 *a1, uint64_t a2, struct s_14570e550_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
