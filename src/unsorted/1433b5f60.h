#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b5f60_32 s_1433b5f60_16

struct s_1433b5f60_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b5f60_0) == 417, "");
struct s_1433b5f60_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[56];
            uint64_t f0x70_64;
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b5f60_16) == 121, "");

struct s_1433b5f60_0;

void sub_1433b5f60(struct s_1433b5f60_0 *a1);

#ifdef __cplusplus
}
#endif
