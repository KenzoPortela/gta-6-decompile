#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145453bc0_0 s_1400016d0_33
#define s_145453b50_1 s_140a5db50_1
#define s_145453bc0_34 s_14003d350_38
#define s_140a5dde0_2 s_140a5db50_2

struct s_145453bc0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145453bc0_32) == 81, "");
struct s_145453bc0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145453bc0_33) == 52, "");
#define s_145453ab0_16 class_1462e3fe0
#define s_145453ab0_32 class_1462e3fe0

struct class_1462e3fe0;
struct s_140a5dae0_1;
struct s_140a5db50_2;
#define s_145453ab0_16 class_1462e3fe0
struct class_1462e3fe0;
struct s_140a5db50_1;
struct s_1400016d0_33;

struct s_145453ab0_16 *sub_145453ab0(uint32_t a1, struct s_140a5dae0_1 *a2, uint32_t a3);
void class_1462e3fe0__vf6(struct class_1462e3fe0 *self, struct s_145453b50_1 *a2, struct s_140a5dde0_2 *a3, uint32_t a4, uint64_t a5);
void sub_145453bc0(struct s_145453bc0_0 *a1);

#ifdef __cplusplus
}
#endif
