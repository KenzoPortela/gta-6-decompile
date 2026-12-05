#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141583ca0_33 s_140002320_36
#define s_141583ca0_34 s_14000b5b0_33

struct s_141583ca0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583ca0_0) == 48, "");
struct s_141583ca0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[175];
            uint64_t f0xcc_64;
            uint8_t _pad_0xd4[40];
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583ca0_32) == 256, "");

struct s_141583ca0_0;

int8_t sub_141583ca0(struct s_141583ca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
