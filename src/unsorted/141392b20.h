#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141392d00_35 s_14012d550_32
#define s_141393060_0 s_1401a14c0_0
#define s_141392b20_32 s_140001440_34
#define s_141392c90_32 s_140001440_34
#define s_141393140_0 s_141392d00_1
#define s_141392d00_32 s_1400019e0_34
#define s_141392d00_33 s_1400019e0_34
#define s_141392d00_34 s_140001440_34
#define s_1413930e0_32 s_1400019e0_34
#define s_1450caf90_0 s_1400016d0_33

struct s_141392d00_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[96];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392d00_1) == 224, "");
struct s_1413930e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint64_t f0x16_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_0) == 44, "");
#define s_141392b20_16 class_14651a0e0
#define s_141392b20_33 class_146628a10

struct class_1463fa7c0;
struct class_14651a0e0;
#define s_140beab20_0 class_1461f6560
struct class_1461f6560;
struct s_141392d00_1;
struct s_1401a14c0_0;
struct s_1413930e0_0;
struct s_141392d00_1;
struct s_1400016d0_33;

extern const v256_t g_146174560;
extern const uint8_t g_14651a0e0[];

int8_t sub_141392c90(uint32_t a1);
uint64_t sub_141393060(struct s_141393060_0 *a1);
struct s_1413930e0_0 *sub_1413930e0(struct s_1413930e0_0 *a1, struct class_1463fa7c0 *a2, void *a3);
struct s_140beab20_0 *sub_141393140(struct s_141393140_0 *a1);

#ifdef __cplusplus
}
#endif
