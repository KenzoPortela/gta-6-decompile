#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f0a7e0_33 s_1400262f0_0

struct s_142f0a790_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0a790_1) == 224, "");
struct s_142f0a790_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0a790_32) == 304, "");
struct s_142f0a7e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0a7e0_32) == 40, "");
struct s_142f0a7e0_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0a7e0_34) == 104, "");

struct class_1463ac5c0;
struct s_142f0a790_1;

int8_t sub_142f0a7e0(void *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
