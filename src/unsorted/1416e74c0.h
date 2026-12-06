#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e7540_1 s_140450a80_32
#define s_1416e7620_32 s_140057c80_38

struct s_1416e74c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e74c0_0) == 16, "");
struct s_1416e74c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e74c0_32) == 16, "");
struct s_1416e7620_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7620_0) == 16, "");

struct s_1406b19e0_16;
struct s_1416e74c0_0;
struct s_140450a80_32;
struct s_1416e7620_0;

uint64_t sub_1416e74c0(struct s_1416e74c0_0 *a1);
uint64_t sub_1416e7540(struct s_1416e7620_0 *a1, struct s_1416e7540_1 *a2);
void *sub_1416e7620(struct s_1416e7620_0 *a1, void *a2);
struct s_1406b19e0_16 *sub_1416e7750(float a1, void *a2);
uint64_t sub_1416e7800(uint32_t a1, void *a2);
uint64_t sub_1416e78d0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
