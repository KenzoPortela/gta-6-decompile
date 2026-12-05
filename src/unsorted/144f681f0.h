#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f687f0_1 s_144f681f0_32

struct s_144f681f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[1];
            uint8_t f0xf_8;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f681f0_32) == 24, "");

struct s_140034d40_0;
struct s_144f681f0_32;

void sub_144f681f0(struct s_140034d40_0 *a1, void *a2);
void sub_144f687f0(struct s_140034d40_0 *a1, struct s_144f687f0_1 *a2);

#ifdef __cplusplus
}
#endif
