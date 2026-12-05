#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef91f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint64_t f0x23_64;
            uint8_t _pad_0x2b[5];
            uint16_t f0x30_16;
            uint8_t f0x32_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef91f0_0) == 51, "");

struct s_145ef91f0_0;

struct s_145ef91f0_0 *sub_145ef91f0(struct s_145ef91f0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
