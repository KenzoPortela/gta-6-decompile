#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c6000_32 s_140308240_33

struct s_1425c6000_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint16_t f0x84_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c6000_0) == 134, "");

struct s_1425c6000_0;

void sub_1425c6000(struct s_1425c6000_0 *a1);

#ifdef __cplusplus
}
#endif
