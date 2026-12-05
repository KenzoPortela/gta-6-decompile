#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6e750_0 s_141ab81f0_34
#define s_141d6e810_0 s_140145b90_0
#define s_141d6e810_32 s_1413b1f20_33

struct s_141d6e750_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint32_t f0x13_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6e750_1) == 23, "");
struct s_141d6e810_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6e810_33) == 23, "");

struct s_141ab81f0_34;
struct s_141d6e750_1;
struct s_140145b90_0;

uint64_t sub_141d6e750(struct s_141d6e750_0 *a1, struct s_141d6e750_1 *a2);
void *sub_141d6e810(struct s_141d6e810_0 *a1, uint32_t a2, uint32_t a3);
void sub_141d6e930(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
