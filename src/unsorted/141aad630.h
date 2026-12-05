#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aad6a0_1 s_141aad630_1

struct s_141aad630_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[11];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[5];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[29];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aad630_1) == 140, "");
struct s_141aad6a0_32 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aad6a0_32) == 610, "");
#define s_141aad630_0 class_1463532b0
#define s_141aad6a0_0 class_1463532b0

struct class_1463532b0;
struct s_141aad630_1;
#define s_141aad6a0_0 class_1463532b0
struct class_1463532b0;
struct s_141aad630_1;

void sub_141aad630(struct class_1463532b0 *a1, struct s_141aad630_1 *a2);
void sub_141aad6a0(struct s_141aad6a0_0 *a1, struct s_141aad6a0_1 *a2);

#ifdef __cplusplus
}
#endif
