#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb0050_0 s_142bb0020_0
#define s_142bb0050_32 s_1422a4670_1
#define s_142bb0140_1 s_142bb0110_16

struct s_142bb0020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb0020_0) == 25, "");
struct s_142bb0110_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb0110_16) == 25, "");

struct class_14659e650;
struct s_142bb0020_0;
struct s_142bb0020_0;
struct s_142bb0110_16;
struct s_142bb0110_16;

extern uint64_t g_1469c1940;

void sub_142bb0020(struct s_142bb0020_0 *a1);
void sub_142bb0050(struct s_142bb0050_0 *a1);
struct class_14659e650 *sub_142bb0100(void);
struct s_142bb0110_16 *sub_142bb0110(void);
void sub_142bb0140(uint64_t a1, struct s_142bb0140_1 *a2);
void sub_142bb0160(uint64_t a1, struct s_142bb0020_0 *a2);

#ifdef __cplusplus
}
#endif
