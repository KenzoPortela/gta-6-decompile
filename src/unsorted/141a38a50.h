#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a38aa0_0 s_141a38a80_0
#define s_141a38aa0_1 s_141a38a80_32
#define s_141a38aa0_2 s_14001b020_1
#define s_141a38aa0_3 s_140a4a700_0

struct s_141a38a80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[12];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38a80_0) == 124, "");
struct s_141a38a80_32 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38a80_32) == 82, "");

struct s_141a38a80_0;
struct s_141a38a80_0;
struct s_141a38a80_32;
struct s_14001b020_1;
struct s_140a4a700_0;

void sub_141a38a50(struct s_141a38a80_0 *a1, struct s_141a38aa0_1 *a2, struct s_141a38aa0_2 *a3, struct s_141a38aa0_3 *a4, uint32_t a5);
void sub_141a38a80(struct s_141a38a80_0 *a1, float a2);
void sub_141a38aa0(struct s_141a38aa0_0 *a1, struct s_141a38aa0_1 *a2, struct s_141a38aa0_2 *a3, struct s_141a38aa0_3 *a4);

#ifdef __cplusplus
}
#endif
