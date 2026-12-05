#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f094e0_1 s_140151410_33
#define s_142f095e0_0 s_142f094e0_33
#define s_142f094e0_34 s_1400095e0_32

struct s_142f094e0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f094e0_32) == 316, "");
struct s_142f094e0_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f094e0_33) == 168, "");

struct class_1463ac800;
struct s_140151410_33;
struct s_142f094e0_33;

void *sub_142f095e0(struct s_142f095e0_0 *a1, uint32_t a2);
int8_t sub_142f09630(void *a1);

#ifdef __cplusplus
}
#endif
