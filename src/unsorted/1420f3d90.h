#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f3d90_32 s_140007210_32

struct s_1420f3d90_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f3d90_16) == 21, "");

struct s_140117550_0;
struct s_1420f3d90_16;

struct s_1420f3d90_16 *sub_1420f3d90(struct s_140117550_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
