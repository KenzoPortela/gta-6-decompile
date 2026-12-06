#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141876490_0 s_141876430_0
#define s_141876460_1 s_141876430_32
#define s_141876460_16 s_141876430_32
#define s_141876490_16 s_141876430_32
#define s_141876460_32 s_14000b810_32
#define s_141876490_32 s_14000b810_32

struct s_141876430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876430_0) == 48, "");
struct s_141876430_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876430_32) == 72, "");
struct s_141876460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876460_0) == 20, "");

struct s_141876430_0;
struct s_141876460_0;
struct s_141876430_32;
struct s_141876430_0;

void sub_141876430(struct s_141876430_0 *a1, void *a2);
void sub_141876460(struct s_141876460_0 *a1, struct s_141876460_1 *a2);
void sub_141876490(struct s_141876490_0 *a1);

#ifdef __cplusplus
}
#endif
