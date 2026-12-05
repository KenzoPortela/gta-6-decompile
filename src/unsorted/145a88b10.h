#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a88b10_32 s_140118cb0_49

struct s_145a88b10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[23];
            uint8_t f0x17_8;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[3];
            uint8_t f0x1f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint32_t f0x1b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88b10_0) == 32, "");
struct s_145a88b40_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88b40_0) == 21, "");

struct s_145a88b10_0;
struct s_145a88b40_0;

int8_t sub_145a88b10(struct s_145a88b10_0 *a1);
void sub_145a88b40(struct s_145a88b40_0 *a1);

#ifdef __cplusplus
}
#endif
