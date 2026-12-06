#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d23d60_32 s_14003d350_38

struct s_145d23d60_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[27];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[580];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[1008];
    uint32_t f0x690_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d23d60_0) == 1684, "");
struct s_145d23d60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d23d60_1) == 48, "");
struct s_145d23d60_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d23d60_33) == 84, "");

struct s_145d23d60_0;
struct s_145d23d60_1;

uint64_t sub_145d23d60(struct s_145d23d60_0 *a1, struct s_145d23d60_1 *a2);

#ifdef __cplusplus
}
#endif
